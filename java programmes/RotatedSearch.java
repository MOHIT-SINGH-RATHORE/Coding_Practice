public class RotatedSearch {
    public static int search(int arr[],int tar,int si,int ei){
         //Base Case
         if(si>ei){
            return -1;
         }    
        //kaam
        int mid=si+(ei-si)/2;
        //Case Found
        if(arr[mid]==tar){
            return mid;
        }
        //mid on L1
        if(arr[si]<=arr[mid]){
              //case a: left
              if(arr[si]<=tar && tar<=arr[mid]){
                     return search(arr,tar,si,mid-1);
              }else{
                //Case b: right
                return search(arr,tar,mid+1,ei);
              }
        }
        //mid on L2
        else{
            //Case c: right
                  if(arr[mid]<=tar && tar<=arr[ei]){
                    return search(arr,tar,mid+1,ei);
                  }else{
                    //Case: left
                    return search(arr,tar,si,mid-1);
                  }

        }
    }
    public static void main(String[] args) {
        int arr[]={4,5,6,7,0,1,2,3};
        int target=0;
        int tarIdx=search(arr,target,0,arr.length-1);
        System.out.println(tarIdx);
    }
}
