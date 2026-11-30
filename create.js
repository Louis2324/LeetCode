#!/usr/bin/env node
const fs = require("fs");
const path = require("path");

const [folder, url] = process.argv.slice(2);

if (!folder) {
  console.log("Usage: node new-problem.js <folder-name> [problem-url]");
  console.log(
    "Example: node new-problem.js valid-parentheses https://leetcode.com/problems/valid-parentheses/",
  );
  process.exit(1);
}

// Folder is created next to this script (the repo root)
const root = __dirname;
const dir = path.join(root, folder);

if (fs.existsSync(dir)) {
  console.error(`✗ Folder already exists: ${dir}`);
  process.exit(1);
}

fs.mkdirSync(dir, { recursive: true });

const description = `# ${folder}
${url ? `\n${url}\n` : ""}
## Problem

<!-- paste the problem statement here -->

## Examples

\`\`\`
Input:  
Output: 
\`\`\`

## Constraints

- 
`;

const solution = `#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // TODO: implement
};

int main() {
    Solution s;
    // TODO: quick tests
    return 0;
}
`;

fs.writeFileSync(path.join(dir, "description.md"), description);
fs.writeFileSync(path.join(dir, "solution.cpp"), solution);

console.log(`✓ Created ${folder}/`);
console.log("  description.md");
console.log("  solution.cpp");
