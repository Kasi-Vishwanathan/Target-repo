class NullBug {
    public static void main(String[] args) {
        String s = ""; // Initialize s to an empty string
        System.out.println(s.length()); // Now safely outputs 0
    }
}