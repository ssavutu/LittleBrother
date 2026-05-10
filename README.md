# little-brother

A small C++ playground for building an HNSW-style approximate nearest neighbor index from scratch.

## Status

Work in progress. Core pieces are being built incrementally. This is something I'm working on for fun, so progress will likely be sporadic.

Implemented so far:
- `Embedding` data model
- L2 squared distance helper
- Early `HnswIndex` scaffolding

Planned next steps:
- Graph/node structures
- Heap utilities (min/max)
- Random level generation
- Search layer + neighbor selection
- Insert + kNN search

## Reference

- Yu. A. Malkov and D. A. Yashunin, "Efficient and Robust Approximate Nearest Neighbor Search Using Hierarchical Navigable Small World Graphs," *IEEE Transactions on Pattern Analysis and Machine Intelligence*, vol. 42, no. 4, pp. 824-836, 2020.
