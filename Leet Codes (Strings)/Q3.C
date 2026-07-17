void rotate(int** matrix, int sizeOfMatrix, int* matrixColSize) {
    //rotate left then up --> left then up for rotate 90degree
    int n = sizeOfMatrix;
    int lastIndex = n - 1; // n-1 is the index of the last row/column

    // Outer loop: iterates through rings (i is the ring number)
    for (int i = 0; i < n / 2; i++) {
        
        // Inner loop: iterates through elements on the top side of the current ring
        // It stops before the last element of the top row which is covered by the left/right swap
        for (int j = i; j < lastIndex - i; j++) {
            
            // Calculate the four indices for the current cycle
            
            // 1. Save the value of the Top-Left corner (i, j)
            int temp = matrix[i][j];

            // 2. Move element from Bottom-Left (lastIndex - j, i) to Top-Left (i, j)
            matrix[i][j] = matrix[lastIndex - j][i];

            // 3. Move element from Bottom-Right (lastIndex - i, lastIndex - j) to Bottom-Left (lastIndex - j, i)
            matrix[lastIndex - j][i] = matrix[lastIndex - i][lastIndex - j];

            // 4. Move element from Top-Right (j, lastIndex - i) to Bottom-Right (lastIndex - i, lastIndex - j)
            matrix[lastIndex - i][lastIndex - j] = matrix[j][lastIndex - i];

            // 5. Restore the saved Top-Left value to the Top-Right position (j, lastIndex - i)
            matrix[j][lastIndex - i] = temp;
    }
  }
}