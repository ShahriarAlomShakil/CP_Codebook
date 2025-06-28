#!/usr/bin/env python3
import os
import re

def replace_type_usages(file_path):
    """Replace ll and vl usages with full types"""
    with open(file_path, 'r') as f:
        content = f.read()
    
    # Replace ll with long long (but not in comments or inside other words)
    content = re.sub(r'\bll\b', 'long long', content)
    
    # Replace vl with vector<long long>
    content = re.sub(r'\bvl\b', 'vector<long long>', content)
    
    with open(file_path, 'w') as f:
        f.write(content)

def process_directory(directory):
    """Process all .cpp files in a directory"""
    for root, dirs, files in os.walk(directory):
        for file in files:
            if file.endswith('.cpp'):
                file_path = os.path.join(root, file)
                print(f"Replacing type usages in {file_path}")
                replace_type_usages(file_path)

# Process both directories
graphs_dir = "/home/shakil/CP/notebook-generator/test_code/graphs"
data_structures_dir = "/home/shakil/CP/notebook-generator/test_code/data_structures"

process_directory(graphs_dir)
process_directory(data_structures_dir)

print("All type usages replaced!")
