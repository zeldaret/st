#!/usr/bin/env python

import argparse
import os
from pathlib import Path
import platform
import re
import subprocess

parser = argparse.ArgumentParser(description='Mangles function declarations')
parser.add_argument('file', help='C/C++ source file with defined function to mangle')

tools_dir = Path(os.path.dirname(os.path.realpath(__file__)))
cc_path = tools_dir / 'mwccarm' / 'dsi' / '1.2p1' / 'mwccarm.exe'
root_dir = tools_dir.parent
include_dir = root_dir / 'include'
libs_dir = root_dir / 'libs'
libc_include_dir = libs_dir / 'c' / 'include'
libcpp_include_dir = libs_dir / 'cpp' / 'include'
libnitro_include_dir = libs_dir / 'nitro' / 'include'
libnns_include_dir = libs_dir / 'nns' / 'include'

if platform.system() == 'Windows': cc = [str(cc_path)]
else: cc = ['./wibo', str(cc_path)]

args = parser.parse_args()

cc.extend([
    '-enum', 'int',
    '-char', 'signed',
    '-proc', 'arm946e',
    '-gccext,on',
    '-fp', 'soft',
    '-inline', 'on,noauto',
    '-Cpp_exceptions', 'off',
    '-RTTI', 'off',
    '-interworking',
    '-nolink',
    '-msgstyle', 'gcc',
    '-dis',
    '-gccinc',
    '-i', include_dir,
    '-i', libc_include_dir,
    '-i', libcpp_include_dir,
    '-i', libnitro_include_dir,
    '-i', libnns_include_dir,
    args.file
])

try:
    output = subprocess.check_output(cc)
except subprocess.CalledProcessError as e:
    print(e.stdout.decode())
    exit(1)

output = output.decode()

# print(output)

mangled_funcs: list[str] = re.findall(r'.text +([^\$ ]\S+)', output)
mangled_data: list[str] = re.findall(r'(?:.data|.bss) +([^\. ]\S+)', output)

if len(mangled_funcs) > 0:
    print('Functions:')
    print()
    for func in mangled_funcs:
        print(func)
    print()
    print()
if len(mangled_data) > 0:
    print('Data:')
    print()
    for data in mangled_data:
        print(data)
    print()
    print()
