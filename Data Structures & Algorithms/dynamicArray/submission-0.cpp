class DynamicArray {
private:
    int* arr;
    int capacity;
    int size;
public:

    DynamicArray(int capacity) {
        this->capacity = capacity;
        this->size = 0;
        this->arr = new int[capacity];
    }

    int get(int i) {
        return arr[i];
    }

    void set(int i, int n) {
        arr[i] = n;
    }

    void pushback(int n) {
        if (size == capacity) {
            resize();
        } 
        // last elt at index size - 1; newest elt placed at index size
        arr[size] = n;
        size++;
    }

    int popback() {
        size--;
        // calling pushback later will overwrite the old value at size
        return arr[size];
    }

    void resize() {
        int newCapacity = 2 * capacity;
        int* newArr = new int[newCapacity];
        for (int i = 0; i < size; i++) {
            newArr[i] = arr[i];
        }
        this->capacity = newCapacity;
        delete[] arr;
        this->arr = newArr;
    }

    int getSize() {
        return this->size;
    }

    int getCapacity() {
        return this->capacity;
    }
};
