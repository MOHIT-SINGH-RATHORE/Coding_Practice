public class mSorting {
    public static void printArray(int arr[]){
        for(int i=0;i<arr.length;i++){
            System.out.print(arr[i]+" ");
        }
        System.out.println();
    }
    public static void mergeSort(int arr[],int si,int ei){
        if(si >= ei) {  // Base case to stop recursion
            return;
        }
        //kaam
        int mid=si+(ei-si)/2;//(si+ei)/2
        mergeSort(arr,si,mid);//left part
        mergeSort(arr,mid+1,ei);//Right part
        merge(arr,si,mid,ei);
    }
    public static void merge(int arr[],int si,int mid,int ei){
        int temp[]=new int[ei-si+1];
        int i=si;//Iterator for left part
        int j=mid+1;//Iterator for right part
        int k=0;//Iterator for temp array
        while(i<=mid && j<=ei){
            if(arr[i]<arr[j]){
                temp[k]=arr[i];
                i++; 
            }
            else{
                temp[k]=arr[j];
                j++;
            }
            k++;
        }
        //left part
        while(i<=mid){
            temp[k++]=arr[i++];
        } 
        while(j<=ei){
            temp[k++]=arr[j++];
        } 
        //copy temp to original array
        for(int x=0, y=si;x<temp.length;x++,y++){
            arr[y]=temp[x];
        }
    }
    public static void main(String[] args) {
         int arr[]={6,3,9,5,2,8};
         mergeSort(arr,0,arr.length-1);
         printArray(arr);
    }
}
