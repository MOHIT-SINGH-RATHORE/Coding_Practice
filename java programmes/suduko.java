public class suduko {
        // Function to check if placing a number in a cell is valid
        private static boolean isValid(int[][] board, int row, int col, int num) {
            // Check if the number exists in the current row
            for (int i = 0; i < 9; i++) {
                if (board[row][i] == num) {
                    return false;
                }
            }
    
            // Check if the number exists in the current column
            for (int i = 0; i < 9; i++) {
                if (board[i][col] == num) {
                    return false;
                }
            }
    
            // Check if the number exists in the 3x3 subgrid
            int startRow = row - row % 3;
            int startCol = col - col % 3;
            for (int i = startRow; i < startRow + 3; i++) {
                for (int j = startCol; j < startCol + 3; j++) {
                    if (board[i][j] == num) {
                        return false;
                    }
                }
            }
    
            return true;
        }
    
        // Function to solve the Sudoku using backtracking
        private static boolean solveSudoku(int[][] board) {
            for (int row = 0; row < 9; row++) {
                for (int col = 0; col < 9; col++) {
                    // If the current cell is empty (represented by 0)
                    if (board[row][col] == 0) {
                        // Try placing digits 1 to 9 in the cell
                        for (int num = 1; num <= 9; num++) {
                            // Check if placing the number is valid
                            if (isValid(board, row, col, num)) {
                                // Place the number
                                board[row][col] = num;
    
                                // Recur to solve the rest of the board
                                if (solveSudoku(board)) {
                                    return true;
                                }
    
                                // If no solution is found, backtrack and reset the cell
                                board[row][col] = 0;
                            }
                        }
                        // If no number fits in the current cell, return false (backtracking step)
                        return false;
                    }
                }
            }
            // If all cells are filled, the board is solved
            return true;
        }
    
        // Function to print the board
        private static void printBoard(int[][] board) {
            for (int row = 0; row < 9; row++) {
                for (int col = 0; col < 9; col++) {
                    System.out.print(board[row][col] + " ");
                }
                System.out.println();
            }
        }
    
        public static void main(String[] args) {
            // 0 represents empty cells
            int[][] board = {
                {5, 3, 0, 0, 7, 0, 0, 0, 0},
                {6, 0, 0, 1, 9, 5, 0, 0, 0},
                {0, 9, 8, 0, 0, 0, 0, 6, 0},
                {8, 0, 0, 0, 6, 0, 0, 0, 3},
                {4, 0, 0, 8, 0, 3, 0, 0, 1},
                {7, 0, 0, 0, 2, 0, 0, 0, 6},
                {0, 6, 0, 0, 0, 0, 2, 8, 0},
                {0, 0, 0, 4, 1, 9, 0, 0, 5},
                {0, 0, 0, 0, 8, 0, 0, 7, 9}
            };
    
            // Solve and print the Sudoku board
            if (solveSudoku(board)) {
                System.out.println("Solved Sudoku:");
                printBoard(board);
            } else {
                System.out.println("No solution exists");
            }
        }
    }
    
    
    

