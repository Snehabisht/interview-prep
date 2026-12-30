package strings;

public class StringBuilderImpl {
    public static void main(String[] args) {
        StringBuilder sb = new StringBuilder();

        // sb.append(); - string, int, char, long, float, double, char[], charsequence, etc
        sb.append("Sneha");
        sb.append(" Bisht");
        System.out.println(sb); // Sneha Bisht

        // sb.insert();
        sb.insert(2, 'p'); //at 2nd index insert 'o',
                                    // can even have int, long, float, double, char, boolean, char[], Object or string
        System.out.println(sb); // Snpeha Bisht
        sb.insert(3, "aman");
        System.out.println(sb);
        sb.insert(5, 4);
        System.out.println(sb);

        // sb.delete(); sb.deleteCharAt();
        sb.delete(2, 4); // deletes [2, 4)
        System.out.println(sb);
        sb.deleteCharAt(4);
        System.out.println(sb); // space gone

        // sb.replace();
        sb.replace(0, 4, "sneha"); // replaces [0,4)
        System.out.println(sb);

        // sb.reverse()
        sb.reverse();
        System.out.println(sb);

        // sb.charAt();
        System.out.println(sb.charAt(4));

        // sb.setCharAt();
        sb.setCharAt(0, 'p');
        System.out.println(sb);

        System.out.println(sb.length()); // current length
        System.out.println(sb.capacity());

        sb.ensureCapacity(100); //minimum capacity

        // StringBuilder sb = new StringBuilder(100); capacity
        System.out.println(sb.capacity());

        sb.trimToSize(); //utne hi capacity me le aao jitna consume ho raha hai

        System.out.println(sb.capacity());

    }
}
