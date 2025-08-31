import java.util.Scanner;

public class LeftShiftArray {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        // Get array size from the user
        System.out.print("Enter the size of the array: ");
        int size = scanner.nextInt();

        int[] arr = new int[size];

        // Input array elements
        System.out.println("Enter " + size + " elements:");
        for (int i = 0; i < size; i++) {
            arr[i] = scanner.nextInt();
        }

        // Perform left shift
        int first = arr[0];  // store the first element
        for (int i = 0; i < size - 1; i++) {
            arr[i] = arr[i + 1];  // shift elements to the left
        }
        arr[size - 1] = first;  // move the first element to the end

        // Print the result
        System.out.println("Array after left shift:");
        for (int i = 0; i < size; i++) {
            System.out.print(arr[i] + " ");
        }

        scanner.close();
    }
}
