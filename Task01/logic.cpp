

int find_missing_number(int array[], int size) {
    if (size <= 0) {
        return -1;
    }

    for (int i = 0; i < size - 1; i++) {
        if (array[i] + 1 != array[i + 1]) {
            return array[i] + 1;
        }
    }
    return 0;
}