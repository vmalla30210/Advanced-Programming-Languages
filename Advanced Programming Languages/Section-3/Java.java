// Java: Garbage collection demonstration
public class MemoryDemo {
    public static void main(String[] args) {
        String s1 = new String("Hello");
        String s2 = s1; // reference copy

        s1 = null; // old object is eligible for garbage collection

        System.gc(); // Suggest garbage collection (not guaranteed)
        System.out.println("s2 = " + s2);
    }
}
