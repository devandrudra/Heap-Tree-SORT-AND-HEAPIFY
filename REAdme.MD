# Introduction
A Heap Tree is a complete binary tree (all levels are filled except possibly the last, which is filled from left to right) that follows the Heap Property:
1. Max-Heap: Every parent node has a value greater than or equal to its children.

2. Min-Heap: Every parent node has a value less than or equal to its children.

Note - Because of this property, the root node is always the maximum element (in max-heap) or the minimum element (in min-heap).<br>

Applications:
1. Priority Queues (most common)<br>
2. Heap Sort<br>
3. Scheduling problems<br>

# ⚙️ Heapify Operation

Heapify means adjusting the heap to maintain the heap property.

There are two main types:
## 1. 🔼 Heapify Up (Percolate Up / Bubble Up)

Happens when you insert a new element at the bottom (last position).

Compare the new element with its parent.

If the heap property is violated, swap with parent.

Repeat until heap property is restored or you reach the root.<br>
👉 Used in insertion.

## 2. 🔽 Heapify Down (Percolate Down / Bubble Down)

Happens when you delete the root element.

Move the last element to the root.

Compare with children → swap with the larger child (for max-heap) or smaller child (for min-heap).

Repeat until heap property is restored.

👉 Used in deletion (especially deleteMax or deleteMin).

# 📥 Insert in Heap

Insert new element at the end (bottom-right position to keep tree complete).

Perform Heapify Up to restore heap property.

⏱️ Complexity: O(log n) (height of tree).

# 🗑️ Delete from Heap (Removing Root)

Remove the root element (max/min).

Replace root with the last element.

Perform Heapify Down to restore heap property.

⏱️ Complexity: O(log n).

# Heap Sort

What is Heap Sort?

Heap Sort is a comparison-based sorting algorithm that uses a Binary Heap (complete binary tree) to sort elements.
It’s an in-place sorting algorithm with O(n log n) time complexity.

🔹 Idea Behind Heap Sort

Convert the array into a max heap (largest element at the root).

Swap the root (largest element) with the last element.

Reduce heap size by 1 and heapify to restore max heap property.

Repeat until all elements are sorted.

🔹 Steps

Build Max Heap – Rearrange the array into a heap.

Heapify Down – Maintain heap property after each swap.

Extract Elements – Swap root with last element and reduce heap size.

🔹 Time Complexity

Heapify: O(log n)

Building Heap: O(n)

Sorting: O(n log n)

Overall: O(n log n)

Space Complexity: O(1) (in-place sorting)