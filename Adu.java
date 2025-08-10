public class StudentGrades {

    public static void main(String[] args) {
        String[] studentNames = {"Alice", "Bob", "Charlie"};
        int[] marks = {85, 90, 95};
        double average;

        int sum = 0;
        for (int mark : marks) {
            sum += mark;
        }

        average = (double) sum / marks.length;

        System.out.println("Student Grades:");
        for (int i = 0; i < studentNames.length; i++) {
            System.out.println("Student: " + studentNames[i].toUpperCase());
            if (marks[i] >= 90) {
                System.out.println("Grade: A");
            } else if (marks[i] >= 80) {
                System.out.println("Grade: B");
            } else {
                System.out.println("Grade: C");
            }
        }

        System.out.println("Class Average: " + average);
    }
}