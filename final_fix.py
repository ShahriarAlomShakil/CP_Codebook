#!/usr/bin/env python3
import os
import re

def fix_cpp_file(file_path):
    """Add necessary type definitions and fix missing declarations"""
    with open(file_path, 'r') as f:
        content = f.read()
    
    # Add typedef long long ll if ll is used but not defined
    if 'll ' in content or 'll\n' in content or 'll>' in content:
        if 'typedef long long ll' not in content:
            content = 'typedef long long ll;\n' + content
    
    # Add const char nl if nl is used but not defined        
    if 'nl' in content and 'const char nl' not in content:
        # Insert after typedef if it exists
        if 'typedef long long ll;' in content:
            content = content.replace('typedef long long ll;', 'typedef long long ll;\nconst char nl = \'\\n\';')
        else:
            content = 'const char nl = \'\\n\';\n' + content
    
    # Add vector typedef if vl is used but not defined
    if 'vl ' in content or 'vl(' in content:
        if 'typedef vector<ll> vl' not in content:
            if 'typedef long long ll;' in content:
                content = content.replace('typedef long long ll;', 'typedef long long ll;\ntypedef vector<ll> vl;')
            else:
                content = 'typedef vector<ll> vl;\n' + content
    
    # Add missing includes if standard functions are used
    needs_vector = 'vector<' in content and '#include <vector>' not in content
    needs_iostream = ('cout' in content or 'cin' in content) and '#include <iostream>' not in content
    needs_queue = 'queue<' in content and '#include <queue>' not in content
    needs_algorithm = ('max(' in content or 'min(' in content or 'sort(' in content) and '#include <algorithm>' not in content
    needs_climits = 'INT_MIN' in content and '#include <climits>' not in content
    needs_cstring = 'memset' in content and '#include <cstring>' not in content
    
    includes = []
    if needs_iostream:
        includes.append('#include <iostream>')
    if needs_vector:
        includes.append('#include <vector>')
    if needs_queue:
        includes.append('#include <queue>')
    if needs_algorithm:
        includes.append('#include <algorithm>')
    if needs_climits:
        includes.append('#include <climits>')
    if needs_cstring:
        includes.append('#include <cstring>')
    
    if includes:
        include_str = '\n'.join(includes) + '\nusing namespace std;\n\n'
        content = include_str + content
    
    with open(file_path, 'w') as f:
        f.write(content)

def process_directory(directory):
    """Process all .cpp files in a directory"""
    for root, dirs, files in os.walk(directory):
        for file in files:
            if file.endswith('.cpp'):
                file_path = os.path.join(root, file)
                print(f"Fixing {file_path}")
                fix_cpp_file(file_path)

# Process both directories
graphs_dir = "/home/shakil/CP/notebook-generator/test_code/graphs"
data_structures_dir = "/home/shakil/CP/notebook-generator/test_code/data_structures"

process_directory(graphs_dir)
process_directory(data_structures_dir)

print("All files fixed!")
