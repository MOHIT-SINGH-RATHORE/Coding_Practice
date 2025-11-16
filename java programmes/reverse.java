public class reverse {
    public static void reverseNum(int Number[]){
        int first=0,last=Number.length-1;
        while(first<last){
            int temp=Number[first];
            Number[first]=Number[last];
            Number[last]=temp;
            first++;
            last--;
        }
        for(int i=0;i<=Number.length-1;i++){
            System.out.print(Number[i]+" ");
        }
    }
    public static void printPairs(int Number[]){
        int tp=0;
        for(int i=0;i<Number.length;i++){
            int curr=Number[i];
            for(int j=i+1;j<Number.length;j++){
                System.out.print("("+ curr +"," + Number[j]+") ");
                tp++;
            }
            System.out.println();
        }
        System.out.println("Total pairs are "+ tp);
    }
    public static void printSubarr(int Number[]){
        int tsa=0;
       int maxSum=Integer.MIN_VALUE;
        for(int i=0;i<Number.length;i++){
            for(int j=i;j<Number.length;j++){
                int subsum=0;
                for(int k=i;k<=j;k++){
                    System.out.print( Number[k]+" " );
                    subsum=subsum+Number[k];
                }
                System.out.println();
                maxSum= Math.max(maxSum,subsum);
                tsa++;
            }
            System.out.println();
        }
        System.out.println("Total Subarrays Are:"+ tsa );
        // int max=sum[0];
        // for(int j=0;j<Number.length;j++){
        //     if(max < sum[j]){
        //         max=sum[j];
        //     }
        // }
        // System.out.println(max);
        System.out.println("Maximum Subarray sum is :"+maxSum);
    }
    public static void main(String[] args) {
        int Number[]={2,4,6,8,10};
       // reverseNum(Number);
      // printPairs(Number);
        printSubarr(Number);
    }
}
