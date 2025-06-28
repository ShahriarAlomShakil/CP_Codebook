# Notebook Generator - Complete Usage Guide

## Table of Contents
- [Overview](#overview)
- [Prerequisites](#prerequisites)
- [Installation](#installation)
- [Quick Start](#quick-start)
- [Command Line Options](#command-line-options)
- [Supported File Types](#supported-file-types)
- [Project Structure Requirements](#project-structure-requirements)
- [Usage Examples](#usage-examples)
- [Advanced Usage](#advanced-usage)
- [Best Practices](#best-practices)
- [Troubleshooting](#troubleshooting)
- [Example Output](#example-output)

## Overview

The **notebook-generator** is a powerful tool designed for competitive programmers, especially those participating in ACM-ICPC contests. It automatically generates well-formatted PDF notebooks from your source code directory, complete with syntax highlighting, table of contents, and customizable formatting options.

### Key Features
- 🚀 Automatic PDF generation from source code
- 🎨 Syntax highlighting for multiple programming languages
- 📖 Automatic table of contents generation
- 🖼️ Custom cover image support
- 📄 Multiple paper size and column layout options
- 🔧 Customizable author information and branding

## Prerequisites

### System Requirements
- **Node.js** (version 6+ recommended)
- **LaTeX distribution** (required for PDF generation)

### LaTeX Installation

#### Linux (Ubuntu/Debian)
```bash
sudo apt-get update
sudo apt-get install texlive texlive-latex-extra
```

#### Linux (Red Hat/CentOS)
```bash
sudo yum install texlive texlive-latex-extra
```

#### Windows
1. Download the installer from [TUG.org](https://www.tug.org/texlive/acquire-netinstall.html)
2. Run `install-tl-Windows.exe`
3. Follow the installation wizard

#### macOS
```bash
# Using Homebrew
brew install --cask mactex

# Or using MacPorts
sudo port install texlive-latex-extra
```

## Installation

### Global Installation (Recommended)
```bash
npm install -g notebook-generator
```

### Local Installation
```bash
# In your project directory
npm install notebook-generator
```

### Development Installation
```bash
# Clone the repository
git clone https://github.com/pin3da/notebook-generator.git
cd notebook-generator

# Install dependencies
npm install

# Make executable (Linux/macOS)
chmod +x bin/notebookgen
```

## Quick Start

### Basic Usage
```bash
# Generate notebook from current directory
notebook-generator ./

# Generate with custom output file
notebook-generator ./ --output my-notebook.pdf

# Generate with author information
notebook-generator ./ --author "Your Name" --initials "YN"
```

### Minimal Example
1. Create a directory with your source files:
   ```
   my-code/
   ├── algorithms/
   │   ├── sorting.cpp
   │   └── searching.py
   └── data-structures/
       ├── stack.cpp
       └── queue.java
   ```

2. Run the generator:
   ```bash
   notebook-generator my-code/ --author "John Doe" --initials "JD"
   ```

3. Find your generated `notebook.pdf` in the current directory!

## Command Line Options

### Complete Syntax
```bash
notebook-generator <source_dir> [options]
```

### Available Options

| Option | Short | Description | Default | Valid Values |
|--------|-------|-------------|---------|--------------|
| `--version` | `-V` | Show version number | - | - |
| `--author <name>` | `-a` | Author's name for the notebook | Empty | Any string |
| `--initials <initials>` | `-i` | Initials for page headers | Empty | Any string |
| `--output <filename>` | `-o` | Output PDF filename | `./notebook.pdf` | Any valid filename |
| `--size <size>` | `-s` | Font size in points | `10` | 8, 9, 10, 11, 12, 14, 17, 20 |
| `--columns <amount>` | `-c` | Number of columns | `2` | 2, 3 |
| `--paper <size>` | `-p` | Paper size | `letterpaper` | letterpaper, a4paper, a5paper |
| `--image <source>` | `-I` | Cover image path | None | Path to image file |
| `--help` | `-h` | Show help information | - | - |

### Option Details

#### Font Size (`--size`)
- **8pt**: Very small, maximum content density
- **10pt**: Default, good balance
- **12pt**: Larger, more readable
- **20pt**: Very large, for presentations

#### Columns (`--columns`)
- **2**: Standard two-column layout (default)
- **3**: Three-column layout for more compact presentation

#### Paper Size (`--paper`)
- **letterpaper**: US Letter (8.5" × 11")
- **a4paper**: A4 International (210mm × 297mm)
- **a5paper**: A5 (148mm × 210mm) for compact notebooks

## Supported File Types

The generator automatically detects and processes the following file types:

| Extension | Language | Syntax Highlighting |
|-----------|----------|-------------------|
| `.cpp`, `.cc` | C++ | ✅ Full support |
| `.c` | C | ✅ Full support |
| `.hpp` | C++ Header | ✅ Full support |
| `.java` | Java | ✅ Full support |
| `.py` | Python | ✅ Full support |
| `.go` | Go/Golang | ✅ Full support |
| `.tex` | LaTeX | ✅ Direct inclusion |

### Special File Handling

- **Source Code Files**: Automatically wrapped in syntax-highlighted code blocks
- **LaTeX Files (`.tex`)**: Directly included as LaTeX content (useful for mathematical formulas, explanations, etc.)

## Project Structure Requirements

### Directory Organization
The generator works best with a hierarchical directory structure (up to 3 levels deep):

```
project/
├── level1-topic/              # Becomes \section{}
│   ├── algorithm1.cpp         # Becomes \subsection{}
│   ├── algorithm2.py          # Becomes \subsection{}
│   └── level2-subtopic/       # Becomes \subsection{}
│       ├── detailed-impl.cpp  # Becomes \subsubsection{}
│       └── variant.java       # Becomes \subsubsection{}
└── another-topic/
    ├── implementation.cpp
    └── notes.tex
```

### Naming Conventions
- **Use spaces instead of underscores** in filenames for better table of contents
- **Organize by topic/algorithm type** for logical grouping
- **Keep directory names descriptive** but concise

### Example Structure for Competitive Programming
```
contest-notebook/
├── algorithms/
│   ├── sorting/
│   │   ├── quick sort.cpp
│   │   ├── merge sort.cpp
│   │   └── counting sort.cpp
│   ├── searching/
│   │   ├── binary search.cpp
│   │   └── ternary search.cpp
│   └── graph/
│       ├── dfs.cpp
│       ├── bfs.cpp
│       └── dijkstra.cpp
├── data structures/
│   ├── segment tree.cpp
│   ├── fenwick tree.cpp
│   └── union find.cpp
├── math/
│   ├── number theory.cpp
│   ├── combinatorics.cpp
│   └── formulas.tex
└── geometry/
    ├── convex hull.cpp
    └── line intersection.cpp
```

## Usage Examples

### Basic Examples

#### 1. Simple Generation
```bash
notebook-generator ./my-code
```

#### 2. With Author Information
```bash
notebook-generator ./algorithms --author "Alice Johnson" --initials "AJ"
```

#### 3. Custom Output Location
```bash
notebook-generator ./src --output /tmp/team-reference.pdf
```

### Advanced Examples

#### 4. Competition-Ready Notebook
```bash
notebook-generator ./contest-prep \
  --author "University Team" \
  --initials "UT" \
  --size 8 \
  --columns 3 \
  --paper a4paper \
  --output team-notebook.pdf
```

#### 5. Presentation Format
```bash
notebook-generator ./demos \
  --size 14 \
  --columns 2 \
  --paper letterpaper \
  --image ./logo.png \
  --output presentation.pdf
```

#### 6. Compact Reference
```bash
notebook-generator ./quick-ref \
  --size 8 \
  --columns 3 \
  --paper a5paper \
  --output pocket-reference.pdf
```

## Advanced Usage

### Including Custom LaTeX Content

Create `.tex` files in your directory structure for custom content:

**algorithms/complexity-analysis.tex**:
```latex
\textbf{Time Complexity Analysis}

Common complexities in competitive programming:
\begin{itemize}
    \item $O(1)$ - Constant time
    \item $O(\log n)$ - Logarithmic 
    \item $O(n)$ - Linear
    \item $O(n \log n)$ - Linearithmic
    \item $O(n^2)$ - Quadratic
\end{itemize}

\textbf{Space Complexity}: Always consider memory limits in contests!
```

### Cover Image Customization

Supported image formats: PNG, JPG, GIF, PDF

```bash
# Add a cover image
notebook-generator ./ --image ./team-logo.png --author "Team Name"
```

### Batch Processing Script

Create a script for consistent notebook generation:

**generate-notebook.sh**:
```bash
#!/bin/bash

SOURCE_DIR="./contest-code"
OUTPUT_DIR="./notebooks"
TEAM_NAME="Your Team Name"
INITIALS="YTN"

mkdir -p "$OUTPUT_DIR"

notebook-generator "$SOURCE_DIR" \
  --author "$TEAM_NAME" \
  --initials "$INITIALS" \
  --size 8 \
  --columns 3 \
  --paper a4paper \
  --output "$OUTPUT_DIR/team-notebook-$(date +%Y%m%d).pdf"

echo "Notebook generated: $OUTPUT_DIR/team-notebook-$(date +%Y%m%d).pdf"
```

## Best Practices

### 1. Code Organization
- **Group related algorithms** in the same directory
- **Use descriptive filenames** with spaces for readability
- **Keep implementations concise** but well-commented
- **Include template code** for common patterns

### 2. Content Strategy
- **Add complexity analysis** in comments or separate `.tex` files
- **Include usage examples** in comments
- **Document edge cases** and special considerations
- **Keep code contest-ready** (no unnecessary includes)

### 3. Formatting Tips
- **Test different font sizes** for your target printing format
- **Use 3-column layout** for maximum information density
- **Include team branding** with initials and logo
- **Verify readability** after printing

### 4. Maintenance
- **Version control** your code directory
- **Regular updates** before contests
- **Test compilation** of all included code
- **Backup generated PDFs** with timestamps

## Troubleshooting

### Common Issues and Solutions

#### 1. LaTeX Not Found
```
Error: spawn pdflatex ENOENT
```
**Solution**: Install LaTeX distribution (see [Prerequisites](#prerequisites))

#### 2. Permission Denied
```
Error: EACCES: permission denied
```
**Solution**: 
```bash
# Linux/macOS
chmod +x ./bin/notebookgen

# Or run with proper permissions
sudo notebook-generator ./
```

#### 3. PDF Generation Fails
**Symptoms**: Command runs but no PDF generated
**Solutions**:
- Check LaTeX installation: `pdflatex --version`
- Verify file permissions in output directory
- Check for special characters in filenames
- Review LaTeX error logs in temporary directory

#### 4. Encoding Issues
**Symptoms**: Special characters appear garbled
**Solutions**:
- Ensure source files use UTF-8 encoding
- Check terminal locale settings
- Use standard ASCII in critical files

#### 5. Large Output Files
**Symptoms**: Generated PDF is unexpectedly large
**Solutions**:
- Optimize images before including
- Remove unnecessary comments from code
- Use appropriate font size for content amount

### Debug Mode
```bash
# Enable verbose output (if available)
DEBUG=* notebook-generator ./

# Check LaTeX installation
pdflatex --version

# Verify Node.js installation
node --version
npm list -g notebook-generator
```

## Example Output

### Generated Notebook Structure
1. **Title Page** with author information and optional cover image
2. **Table of Contents** automatically generated from directory structure
3. **Content Sections**:
   - Directory names become section headers
   - Subdirectories become subsection headers
   - Files become subsubsection headers with syntax-highlighted code

### Sample Table of Contents
```
Table of Contents

1 Algorithms
  1.1 Sorting
    1.1.1 Quick Sort
    1.1.2 Merge Sort
  1.2 Searching
    1.2.1 Binary Search
    1.2.2 Ternary Search
2 Data Structures
  2.1 Trees
    2.1.1 Segment Tree
    2.1.2 Fenwick Tree
  2.2 Graphs
    2.2.1 Union Find
```

### Visual Features
- **Syntax highlighting** for all supported languages
- **Line numbers** (optional, configurable in template)
- **Professional formatting** with proper spacing and fonts
- **Multi-column layout** for efficient space usage
- **Header/footer** with page numbers and initials
- **Consistent styling** throughout the document

---

## Additional Resources

- **GitHub Repository**: [https://github.com/pin3da/notebook-generator](https://github.com/pin3da/notebook-generator)
- **Example PDF**: [Sample Contest Notebook](https://github.com/pin3da/Programming-contest/blob/master/codes/notebook.pdf)
- **Issues & Support**: [GitHub Issues](https://github.com/pin3da/notebook-generator/issues)

## Contributing

Contributions are welcome! Please see the repository for contribution guidelines.

---

**Authors**: [Manuel Pineda](https://github.com/pin3da/) & [Diego Restrepo](https://github.com/Diegores14)

**License**: Mozilla Public License 2.0
