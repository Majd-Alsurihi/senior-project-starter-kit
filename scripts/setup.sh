#!/bin/bash
# Professional Setup Script for Linux/macOS
# Usage: bash scripts/setup.sh

echo "🛠️ Starting project setup..."

# Create virtual environment if it doesn't exist
if [ ! -d "venv" ]; then
    python3 -m venv venv
    echo "✅ Virtual environment created."
fi

# Activate venv and install dependencies
source venv/bin/activate
pip install --upgrade pip
pip install -r requirements/dev.txt

echo "✅ Python dependencies installed."
echo "💡 To start work, run: source venv/bin/activate"
