# Algorithms (short summary)

- Layout engine: deterministic horizontal placer + greedy local search to reduce overlaps.
  Complexity: O(n^2) per iteration due to pairwise overlap checks.
- Labeling: collision avoidance via pushing and leader-line placement (simple heuristic).
- Chart rendering: SVG output using simple primitives; bar chart layout O(n).
- Recognition: OpenCV pipeline (if available) will use thresholding and contour detection to detect bars/lines; fallback sample-mode produces deterministic JSON for demos.
