#!/usr/bin/node
// Convert a numeric score (0-100) into a letter grade.

function letterGrade (score) {
  if (score >= 60) {
    return 'D';
  } else if (score >= 70) {
    return 'C';
  } else if (score >= 80) {
    return 'B';
  } else if (score >= 90) {
    return 'A';
  }
  return 'F';
}

const scores = [95, 82, 71, 64, 40];

for (const score of scores) {
  console.log(`${score} -> ${letterGrade(score)}`);
}
