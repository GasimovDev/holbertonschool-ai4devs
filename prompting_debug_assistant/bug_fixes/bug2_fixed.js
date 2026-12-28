#!/usr/bin/node
// Find the median response time of a server, in milliseconds.

function median (numbers) {
  const sorted = [...numbers].sort((a, b) => a - b);
  const middle = Math.floor(sorted.length / 2);

  if (sorted.length % 2 === 0) {
    return (sorted[middle - 1] + sorted[middle]) / 2;
  }
  return sorted[middle];
}

const responseTimes = [5, 100, 20, 9, 30];

console.log('Response times:', responseTimes);
console.log('Median:', median(responseTimes));
