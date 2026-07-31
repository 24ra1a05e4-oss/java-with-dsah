public class Main {
    public static void main(String[] args) {
        int[] arr = {4, 8, 2, 9, 5};
        int max = arr[0];

        for (int num : arr) {
            if (num > max)
                max = num;
        }

        System.out.println("Largest = " + max);
    }
}