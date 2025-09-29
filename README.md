# Notebook Generator

A powerful tool for competitive programmers to automatically generate well-formatted PDF notebooks from source code directories. Perfect for ACM-ICPC contests and programming competitions.

## 🚀 Features

- **Automatic PDF Generation**: Transform your code directory into a professional PDF notebook
- **Syntax Highlighting**: Beautiful code highlighting for multiple programming languages (C++, Python, Java, etc.)
- **Auto Table of Contents**: Automatically generated with hierarchical structure
- **Customizable Layout**: Multiple paper sizes, font sizes, and column layouts
- **Cover Image Support**: Add custom cover images to your notebook
- **Cross-Platform**: Works on Linux, Windows, and macOS

## 📋 Prerequisites

### System Requirements
- **Node.js** (version 6.0 or higher)
- **LaTeX Distribution** (required for PDF generation)

### Installing LaTeX

#### 🐧 Linux

**Ubuntu/Debian:**
```bash
sudo apt-get update
sudo apt-get install texlive texlive-latex-extra
```

**Alternative for older systems:**
```bash
sudo aptitude install texlive texlive-latex-extra
```

**Red Hat/CentOS/Fedora:**
```bash
sudo dnf install texlive texlive-latex-extra
# or for older versions
sudo yum install texlive texlive-latex-extra
```

**Arch Linux:**
```bash
sudo pacman -S texlive-most
```

#### 🪟 Windows

1. Download the installer from [TUG.org](https://www.tug.org/texlive/acquire-netinstall.html)
2. Run `install-tl-Windows.exe`
3. Follow the installation wizard (this may take 30-60 minutes)
4. Restart your computer after installation

#### 🍎 macOS

**Using Homebrew:**
```bash
brew install --cask mactex
```

**Using MacPorts:**
```bash
sudo port install texlive-latex-extra
```

## 📦 Installation

### Global Installation (Recommended)
```bash
npm install -g notebook-generator
```

### Local Installation
```bash
npm install notebook-generator
```

### Development Installation
```bash
git clone https://github.com/pin3da/notebook-generator.git
cd notebook-generator
npm install
chmod +x bin/notebookgen  # Linux/macOS only
```

## 🎯 Quick Start

### 1. Prepare Your Code Directory
Organize your source files in a logical structure:
```
my-algorithms/
├── Data Structures/
│   ├── Segment Tree.cpp
│   ├── Fenwick Tree.cpp
│   └── Trie.cpp
├── Graphs/
│   ├── DFS.cpp
│   ├── BFS.cpp
│   └── Dijkstra.cpp
└── Dynamic Programming/
    ├── LCS.cpp
    ├── Knapsack.cpp
    └── LIS.cpp
```

### 2. Generate Your First Notebook
```bash
# Basic generation
notebook-generator ./my-algorithms

# With custom settings
notebook-generator ./my-algorithms \
  --author "Your Name" \
  --initials "YN" \
  --output "my-contest-notebook.pdf" \
  --size 10 \
  --columns 2 \
  --paper a4paper
```

### 3. Find Your PDF
The generated `notebook.pdf` (or your custom filename) will be in the current directory.

## 🔧 Command Line Options

### Complete Syntax
```bash
notebook-generator <source_dir> [options]
```

### Available Options

| Option | Short | Description | Default | Valid Values |
|--------|-------|-------------|---------|--------------|
| `--version` | `-V` | Show version number | - | - |
| `--author <name>` | `-a` | Author's name for the notebook | Empty | Any string |
| `--initials <initials>` | `-i` | Initials for page headers | Empty | Any string (2-4 chars recommended) |
| `--output <filename>` | `-o` | Output PDF filename | `./notebook.pdf` | Any valid filename |
| `--size <size>` | `-s` | Font size in points | `12` | 8, 9, 10, 11, 12, 14, 17, 20 |
| `--columns <amount>` | `-c` | Number of columns | `2` | 2, 3 |
| `--paper <size>` | `-p` | Paper size | `letterpaper` | letterpaper, a4paper, a5paper |
| `--image <source>` | `-I` | Cover image path | None | Path to image file |
| `--help` | `-h` | Show help information | - | - |

### Font Size Guidelines
- **8-9pt**: Maximum content density, smaller text
- **10-11pt**: Good balance of readability and content
- **12pt**: Default, comfortable reading
- **14pt+**: Larger text for presentations or poor lighting conditions

### Paper Size Comparison
- **letterpaper**: 8.5 × 11 inches (US standard)
- **a4paper**: 210 × 297 mm (International standard)
- **a5paper**: 148 × 210 mm (Compact, good for printing)

## 📝 Usage Examples

### Basic Examples
```bash
# Simple generation with defaults
notebook-generator ./

# Custom output location
notebook-generator ./ --output /tmp/team_reference.pdf

# Add author information
notebook-generator ./ --author "John Doe" --initials "JD"
```

### Advanced Examples
```bash
# Professional contest notebook
notebook-generator ./algorithms \
  --author "University Team" \
  --initials "UT" \
  --size 10 \
  --columns 3 \
  --paper a4paper \
  --output "contest-notebook-2024.pdf"

# Compact reference for limited printing
notebook-generator ./code \
  --size 8 \
  --columns 3 \
  --paper a5paper \
  --output "compact-reference.pdf"

# Presentation-friendly version
notebook-generator ./examples \
  --size 14 \
  --columns 2 \
  --paper letterpaper \
  --image "./team-logo.png"
```

## 📁 Supported File Types

The notebook generator processes various file types:

### Source Code Files
- **C/C++**: `.c`, `.cpp`, `.cc`, `.cxx`, `.h`, `.hpp`
- **Python**: `.py`
- **Java**: `.java`
- **JavaScript**: `.js`
- **And many more** with automatic syntax highlighting

### LaTeX Files
- **`.tex` files**: Rendered as LaTeX code (useful for mathematical formulas)
- **Mixed content**: Combine source code and mathematical explanations

## 🏗️ Project Structure Guidelines

### Directory Organization
```
your-notebook/
├── 01 Basic Algorithms/          # Use numbers for ordering
│   ├── Binary Search.cpp
│   ├── Two Pointers.cpp
│   └── Mathematical Formulas.tex # LaTeX for formulas
├── 02 Data Structures/
│   ├── Segment Tree.cpp
│   └── Fenwick Tree.cpp
├── 03 Graph Algorithms/
│   ├── DFS and BFS.cpp
│   └── Shortest Paths.cpp
└── README.md                     # Will be included in PDF
```

### Best Practices

#### Naming Conventions
- ✅ **Use spaces**: `Binary Search.cpp` → "Binary Search" in TOC
- ❌ **Avoid underscores**: `binary_search.cpp` → "binary_search" in TOC
- ✅ **Descriptive names**: `Dijkstra Algorithm.cpp`
- ❌ **Cryptic names**: `algo1.cpp`

#### Directory Structure
- 📁 **Maximum 3 levels deep** for optimal TOC formatting
- 🔢 **Use numbers for ordering**: `01 Basics/`, `02 Advanced/`
- 📝 **Group related algorithms** in the same directory

#### File Organization
```bash
# Good structure
Algorithms/
├── 01 Sorting/
│   ├── Quick Sort.cpp
│   ├── Merge Sort.cpp
│   └── Heap Sort.cpp
├── 02 Searching/
│   ├── Binary Search.cpp
│   └── Ternary Search.cpp

# Avoid this
algorithms/
├── quicksort.cpp
├── mergesort.cpp
├── bfs_dfs.cpp
├── dijkstra_algorithm.cpp
```

## 🎨 Customization Options

### Cover Images
Add a professional cover to your notebook:
```bash
notebook-generator ./ \
  --image "./team-logo.png" \
  --author "Team Name" \
  --output "team-notebook.pdf"
```

**Supported formats**: PNG, JPG, PDF
**Recommended size**: 400x600 pixels or higher

### Layout Options
```bash
# Dense layout for maximum content
notebook-generator ./ --size 8 --columns 3 --paper a4paper

# Readable layout for studying
notebook-generator ./ --size 12 --columns 2 --paper letterpaper

# Compact for printing economy
notebook-generator ./ --size 9 --columns 3 --paper a5paper
```

## 🔧 Troubleshooting

### Common Issues and Solutions

#### "LaTeX not found" Error
```bash
# Check if LaTeX is installed
pdflatex --version

# If not installed, install LaTeX (Ubuntu/Debian)
sudo apt-get install texlive texlive-latex-extra

# For Windows, download from https://www.tug.org/texlive/
```

#### "Permission denied" Error
```bash
# Make sure you have write permissions
chmod +w ./

# Or specify a different output directory
notebook-generator ./ --output ~/Documents/notebook.pdf
```

#### Empty or Malformed PDF
- **Check file extensions**: Ensure your files have proper extensions (`.cpp`, `.py`, etc.)
- **Verify directory structure**: Make sure source directory exists and contains files
- **Check LaTeX installation**: Some LaTeX packages might be missing

#### Large File Sizes
```bash
# Use smaller font sizes
notebook-generator ./ --size 8

# Use more columns
notebook-generator ./ --columns 3

# Use smaller paper size
notebook-generator ./ --paper a5paper
```

### Getting Help
```bash
# Show all available options
notebook-generator --help

# Check version
notebook-generator --version
```

## 📊 Performance Tips

### For Large Codebases
- **Organize efficiently**: Use clear directory structure
- **Limit depth**: Keep directories ≤ 3 levels deep
- **Remove unnecessary files**: Exclude build artifacts, temporary files

### Memory Optimization
- **Font size**: Smaller fonts = more content per page
- **Columns**: More columns = better space utilization
- **Paper size**: A5 paper for compact notebooks

## 📖 Example Output

You can see a sample generated notebook here: 
[Example PDF](https://github.com/pin3da/Programming-contest/blob/master/codes/notebook.pdf)

This example demonstrates:
- Professional formatting with syntax highlighting
- Hierarchical table of contents
- Multiple algorithms organized by category
- Optimal space utilization

## 🤝 Contributing

Contributions are welcome! Please feel free to submit a Pull Request. For major changes, please open an issue first to discuss what you would like to change.

### Development Setup
```bash
git clone https://github.com/pin3da/notebook-generator.git
cd notebook-generator
npm install
npm test
```

## 📄 License

This project is licensed under the Mozilla Public License 2.0 - see the [LICENSE](LICENSE) file for details.

## 👨‍💻 Authors

- **Manuel Pineda** - [@pin3da](https://github.com/pin3da/)
- **Diego Restrepo** - [@Diegores14](https://github.com/Diegores14)

## 🙏 Acknowledgments

- Built for the competitive programming community
- Inspired by ACM-ICPC contest requirements
- Special thanks to all contributors and users
