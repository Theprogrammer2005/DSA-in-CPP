A **heap** is a specialized tree-based data structure that satisfies the **heap property**: for any given node, its key is either greater than or equal to (in a **max-heap**) or less than or equal to (in a **min-heap**) the keys of its children. This property ensures that the root of the tree always contains the maximum or minimum element, respectively. Heaps are commonly implemented using an array, where the parent-child relationships are calculated using indices.

---

### 1. Max-Heap Example

A **max-heap** is a complete binary tree where the value of each node is greater than or equal to the values of its children. This makes the root node the largest element.

```
function buildMaxHeap(array):
  n = length(array)
  // Start from the last non-leaf node and heapify upwards
  for i from floor(n/2) - 1 down to 0:
    heapifyMax(array, n, i)

function heapifyMax(array, n, i):
  largest = i
  left = 2*i + 1
  right = 2*i + 2

  // Find the largest among the root, left child, and right child
  if left < n and array[left] > array[largest]:
    largest = left

  if right < n and array[right] > array[largest]:
    largest = right

  // If the largest is not the root, swap and continue heapifying
  if largest != i:
    swap(array[i], array[largest])
    heapifyMax(array, n, largest)
```

---

### 2. Min-Heap Example

A **min-heap** is a complete binary tree where the value of each node is less than or equal to the values of its children. This makes the root node the smallest element.

```
function buildMinHeap(array):
  n = length(array)
  // Start from the last non-leaf node and heapify upwards
  for i from floor(n/2) - 1 down to 0:
    heapifyMin(array, n, i)

function heapifyMin(array, n, i):
  smallest = i
  left = 2*i + 1
  right = 2*i + 2

  // Find the smallest among the root, left child, and right child
  if left < n and array[left] < array[smallest]:
    smallest = left

  if right < n and array[right] < array[smallest]:
    smallest = right

  // If the smallest is not the root, swap and continue heapifying
  if smallest != i:
    swap(array[i], array[smallest])
    heapifyMin(array, n, smallest)
```

---

### 3. Priority Queue Using a Min-Heap

A common application of a heap is to implement a **priority queue**, which is an abstract data type that provides a mechanism for retrieving the next item based on its priority. A min-heap can be used to efficiently find the minimum priority item.

```
class PriorityQueue:
  constructor():
    this.heap = new MinHeap()

  function insert(item):
    this.heap.insert(item)

  function extractMin():
    // Removes and returns the smallest element
    if this.heap.isEmpty():
      return null
    
    min_item = this.heap.root()
    this.heap.removeRoot()
    return min_item

  function getMin():
    // Returns the smallest element without removing it
    if this.heap.isEmpty():
      return null

    return this.heap.root()
```

