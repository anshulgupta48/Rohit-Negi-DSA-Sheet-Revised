// ******** Given an initially empty Binary Min Heap and a list of queries. Process each query by performing the corresponding heap operation. The queries are of the following types: [1, x]: Insert the value x into the Binary Min Heap. [2, x]: Delete the element present at index x in the current Binary Min Heap. If the index is invalid, ignore the query. [3]: Remove and return the minimum element from the Binary Min Heap. If the heap is empty, return -1. Implement the following methods: insertKey(x): Inserts x into the Binary Min Heap. deleteKey(i): Deletes the element at index i from the Binary Min Heap. extractMin(): Removes and returns the minimum element from the Binary Min Heap, or -1 if the heap is empty. The driver code will invoke these methods according to the given queries. ********

// <======== Example ========>
// Input: queries[][] = [[1, 4], [1, 2], [3], [1, 6], [2, 0], [3], [3]]
// Output: [2, 6, -1]

// Input: queries[][] = [[1, 8], [1, 9], [2, 1], [3], [3]]
// Output: [8, -1]


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(1)




class MinHeap {
  public:
    int *harr;
    int capacity;
    int heap_size;

    MinHeap(int c) {
        heap_size = 0;
        capacity = c;
        harr = new int[c];
    }

    ~MinHeap() { delete[] harr; }
    int parent(int i) { return (i - 1) / 2; }
    int left(int i) { return (2 * i + 1); }
    int right(int i) { return (2 * i + 2); }

    void insertKey(int k) {
        if(heap_size == capacity){
            return;
        }
        
        heap_size++;
        decreaseKey(heap_size-1, k);
    }

    int extractMin() {
        if(heap_size <= 0) {
            return -1;
        }
        
        int root = harr[0];
        harr[0] = harr[heap_size-1];
        heap_size--;
        
        if(heap_size > 0) {
            MinHeapify(0);
        }
        return root;
    }

        
    void deleteKey(int i) {
        if(i >= heap_size) {
            return;
        }
        
        decreaseKey(i, INT_MIN);
        extractMin();
    }

    void decreaseKey(int i, int new_val) {
        harr[i] = new_val;

        while (i != 0 && harr[parent(i)] > harr[i]) {
            swap(harr[i], harr[parent(i)]);
            i = parent(i);
        }
    }

    void MinHeapify(int i) {
        int l = left(i);
        int r = right(i);
        int smallest = i;
        
        if (l < heap_size && harr[l] < harr[smallest]) {
            smallest = l;
        }

        if (r < heap_size && harr[r] < harr[smallest]) {
            smallest = r;
        }

        if (smallest != i) {
            swap(harr[i], harr[smallest]);
            MinHeapify(smallest);
        }
    }
};
