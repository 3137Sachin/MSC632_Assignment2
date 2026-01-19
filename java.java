class Main {
    public static void main(String[] args) {
        // Allocate Aray list here
        java.util.ArrayList<Integer> numbers = new java.util.ArrayList<>();
        numbers.add(1);
        numbers.add(2);
        numbers.add(3);

        // Add another in the same list
        java.util.ArrayList<Integer> reference = numbers;
        reference.add(4);

        // Print
        System.out.println(numbers);

        // Make eligible for GC
        numbers = null;
        reference = null;
    }
}
