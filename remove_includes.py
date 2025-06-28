#!/usr/bin/env python3
import os
import re

def remove_includes_from_file(file_path):
    """Remove all #include statements and using namespace from files"""
    with open(file_path, 'r') as f:
        content = f.read()
    
    # Remove all #include statements
    content = re.sub(r'#include\s+<[^>]+>\s*\n', '', content)
    content = re.sub(r'#include\s+"[^"]+"\s*\n', '', content)
    
    # Remove using namespace
    content = re.sub(r'using\s+namespace\s+\w+;\s*\n', '', content)
    
    # Clean up extra whitespace and newlines at the beginning
    content = content.lstrip()
    
    with open(file_path, 'w') as f:
        f.write(content)

def process_directory(directory):
    """Process all .cpp files in a directory"""
    for root, dirs, files in os.walk(directory):
        for file in files:
            if file.endswith('.cpp'):
                file_path = os.path.join(root, file)
                print(f"Removing includes from {file_path}")
                remove_includes_from_file(file_path)

# Process both directories
graphs_dir = "/home/shakil/CP/notebook-generator/test_code/graphs"
data_structures_dir = "/home/shakil/CP/notebook-generator/test_code/data_structures"

process_directory(graphs_dir)
process_directory(data_structures_dir)

print("All includes removed!")
