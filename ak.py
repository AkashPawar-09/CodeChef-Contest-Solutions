import os
import re

for root, _, files in os.walk("."):
    if "README.md" in files:
        path = os.path.join(root, "README.md")
        with open(path, "r", encoding="utf-8") as f:
            content = f.read()

        # Convert inline $$ ... $$ to $...$ without inner spaces
        updated = re.sub(r"\$\$\s*(.+?)\s*\$\$", r"$\1$", content)

        if updated != content:
            with open(path, "w", encoding="utf-8") as f:
                f.write(updated)
            print(f"Updated: {path}")
