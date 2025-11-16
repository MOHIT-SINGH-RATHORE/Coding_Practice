// public class NQueens {
//     public static boolean isSafe(char board[][],int row,int col){
//         //vertical up
//         for(int i=row-1;i>=0;i--){
//             if(board[i][col]=='Q'){
//                 return false;
//             }
//         }
//             //diagonally left up
//         for(int i=row-1,j=col-1;i>=0 && j>=0;i--,j--){
//             if(board[i][j]=='Q'){
//                 return false;
//          }
//         }
//         //diagonally right up
//         for(int i=row-1,j=col+1;i>=0 && j<board.length;i--,j++){
//             if(board[i][j]=='Q'){
//                 return false;
//          }
//         }
//         return true;
//     }
//     public static void printBoard(char board[][]){
//         System.out.println("--------");
//         for(int i=0;i<board.length;i++){
//             for(int j=0;j<board.length;j++){
//                 System.out.print(board[i][j]+" ");
//             }
//             System.out.println();
//         }
//     }
//     public static  int count=0;
//     public static void nQueens(char board[][],int row){
//         //base case
       
//         if(row==board.length){
//             // 2-count++;
//            // printBoard(board);
//             return;
//         }
//         // cloumn loop
//         for(int j=0;j<board.length;j++){
//             if(isSafe(board,row,j)){
//                 board[row][j]='Q';
//                 nQueens(board,row+1);//functional
//                 board[row][j]='X';//Backtracking

//             }
//         }
//     }
//     public static void main(String[] args) {
//         int N=4;
//         char board[][] = new char[N][N];
//         //Initialize
//         for(int i=0;i<N;i++){
//             for(int j=0;j<N;j++){
//                board[i][j]='X';
//             }
//             System.out.println();
//         }
//         nQueens(board,0);
//        // System.out.println("Total Ways: "+ count);
//     }
// }
// 3-Question (print one Solution)
public class NQueens {
    public static boolean isSafe(char board[][],int row,int col){
        //vertical up
        for(int i=row-1;i>=0;i--){
            if(board[i][col]=='Q'){
                return false;
            }
        }
            //diagonally left up
        for(int i=row-1,j=col-1;i>=0 && j>=0;i--,j--){
            if(board[i][j]=='Q'){
                return false;
         }
        }
        //diagonally right up
        for(int i=row-1,j=col+1;i>=0 && j<board.length;i--,j++){
            if(board[i][j]=='Q'){
                return false;
         }
        }
        return true;
    }
    public static void printBoard(char board[][]){
        System.out.println("--------");
        for(int i=0;i<board.length;i++){
            for(int j=0;j<board.length;j++){
                System.out.print(board[i][j]+" ");
            }
            System.out.println();
        }
    }
   
    public static boolean nQueens(char board[][],int row){
        //base case
       
        if(row==board.length){
            
            return true;
        }
        // cloumn loop
        for(int j=0;j<board.length;j++){
            if(isSafe(board,row,j)){
                board[row][j]='Q';
                if(nQueens(board,row+1)){;//functional
                return true;
            }
                board[row][j]='X';//Backtracking

            }
        }
        return false;
    }
    public static void main(String[] args) {
        int N=4;
        char board[][] = new char[N][N];
        //Initialize
        for(int i=0;i<N;i++){
            for(int j=0;j<N;j++){
               board[i][j]='X';
            }
            System.out.println();
        }
        if(nQueens(board,0)){
            System.out.println("Solution is possible :");
            printBoard(board);
        }else{
            System.out.println("Solution Doesn't Exist .");
        }
       // System.out.println("Total Ways: "+ count);
    }
}

