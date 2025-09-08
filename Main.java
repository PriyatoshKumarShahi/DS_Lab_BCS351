import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import java.util.Scanner;

public class Main{
  public static void main(String[] args) {
            Scanner in = new Scanner(System.in);

     int n =5;
    int[] arr = new int[n]; 
    for(int i = 0 ; i< arr.length ; i++){
      arr[i] = in.nextInt();
    }


    
    int i = 0;
   while(i<arr.length){
    int correct = arr[i] -1;
    if(arr[i] !=arr[correct]){
      int temp = arr[i];
      arr[i] =arr[correct];
      arr[correct] = temp;
    }
    else{
      i++;
    }


   }
   List<Integer> ans = new ArrayList<>();

   for(int j =0 ; j<arr.length ; j++){
                if(arr[j] != j+1){
                    ans.add(arr[j]);
                }
            }

            System.out.println(Arrays.toString(ans.toArray()));
            in.close();;


            // hello my name is
  }
}