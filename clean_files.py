#!/usr/bin/env python3
import os
import re

def clean_cpp_file(file_path):
    """Remove includes, main function, solve function, and keep only function definitions"""
    with open(file_path, 'r') as f:
        content = f.read()
    
    # Remove includes and using namespace
    content = re.sub(r'#include\s+<[^>]+>\s*\n', '', content)
    content = re.sub(r'using\s+namespace\s+\w+;\s*\n', '', content)
    content = re.sub(r'typedef\s+[^;]+;\s*\n', '', content)
    content = re.sub(r'const\s+char\s+nl\s*=\s*[^;]+;\s*\n', '', content)
    
    # Remove main function completely
    content = re.sub(r'int\s+main\s*\([^)]*\)\s*{[^}]*(?:{[^}]*}[^}]*)*}', '', content, flags=re.DOTALL)
    
    # Remove solve function completely
    content = re.sub(r'void\s+solve\s*\([^)]*\)\s*{[^}]*(?:{[^}]*}[^}]*)*}', '', content, flags=re.DOTALL)
    
    # Clean up extra whitespace and newlines
    content = re.sub(r'\n\s*\n\s*\n+', '\n\n', content)
    content = content.strip()
    
    with open(file_path, 'w') as f:
        f.write(content)

def process_directory(directory):
    """Process all .cpp files in a directory"""
    for root, dirs, files in os.walk(directory):
        for file in files:
            if file.endswith('.cpp'):
                file_path = os.path.join(root, file)
                print(f"Processing {file_path}")
                clean_cpp_file(file_path)

# Process both directories
graphs_dir = "/home/shakil/CP/notebook-generator/test_code/graphs"
data_structures_dir = "/home/shakil/CP/notebook-generator/test_code/data_structures"

process_directory(graphs_dir)
process_directory(data_structures_dir)

print("All files processed!")
