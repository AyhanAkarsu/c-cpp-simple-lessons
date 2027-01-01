#!/usr/bin/env python3
"""Derle, çalıştır ve örneklerin beklenen sonuçlarını kontrol et."""
import pathlib
import re
import subprocess
import tempfile

ROOT = pathlib.Path(__file__).resolve().parent
CASES = {
    "bubble_sort": ("5\n4 1 -2 4 0\n", r"Siralanmis sayilar:\s+-2\s+0\s+1\s+4\s+4"),
    "insertion_sort": ("5\n4 1 -2 4 0\n", r"Siralanmis dizi:\s+-2\s+0\s+1\s+4\s+4"),
    "selection_sort": ("5\n4 1 -2 4 0\n", r"Dizinin siralanmis hali:\s+-2\s+0\s+1\s+4\s+4"),
    "palindrome": ("kayak\n", r"Palindromdur"),
    "pointer_palindrome": ("kayak\n", r"Palindromdur"),
    "letter_frequency": ("Abba z\n", r"a: 2\s+b: 2\s+z: 1"),
    "matrix": ("0 1 " + "0 "*23 + "\n3\n4\n2\n5\n", r"Simetrik degil\s+Diagonal degil"),
    "array_class": ("1\n2\n1\n5\n4\n0\n", r"2 5"),
    "matrix_class": ("2 2\n5\n7\n6\n", r"1 0\s+0 1"),
    "exception_handling": ("6 2\n", r"\n3\s*$"),
    "triangle": ("3 4 5\n", r"Alan = 6"),
    "stream_overloading": ("Demo Student 20\n", r"Student\s+20"),
    "upcasting": ("25\n", r"100045"),
    "template_function": ("", r"10\s+10.2\s+z\s+tahta"),
}

def run(exe, data="", args=(), ok=True):
    result = subprocess.run([str(exe), *args], input=data, text=True, capture_output=True, timeout=5)
    assert (result.returncode == 0) == ok, (exe.name, result.returncode, result.stderr, result.stdout)
    return result.stdout

with tempfile.TemporaryDirectory() as tmp:
    n = 0
    for source in sorted([*ROOT.glob("*.c"), *ROOT.glob("*.cpp")]):
        exe = pathlib.Path(tmp)/source.stem
        cc, std = ("gcc", "c11") if source.suffix == ".c" else ("g++", "c++17")
        subprocess.run([cc, "-std="+std, "-Wall", "-Wextra", "-Wpedantic", "-Werror",
                        str(source), "-o", str(exe)], check=True)
        name=source.stem
        data, pattern = CASES.get(name, ("", None))
        result = run(exe, data)
        if pattern:
            assert re.search(pattern, result), (name, pattern, result)
        if name in {"array_class", "matrix_class"}: run(exe, args=("--self-test",))
        if name in {"bubble_sort","selection_sort","insertion_sort"}: run(exe,"0\n",ok=False)
        if name in {"palindrome","pointer_palindrome"}: assert "degildir" in run(exe,"abc\n")
        if name == "triangle": run(exe,"1 2 3\n",ok=False)
        if name == "exception_handling": run(exe,"6 0\n",ok=False)
        print("PASS", name, flush=True)
        n+=1
    assert n == 28, n
    print(f"{n}/28 examples passed")
