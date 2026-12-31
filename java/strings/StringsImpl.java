package strings;

import java.util.Arrays;

public class StringsImpl {

    public static void main(String[] args) {
        //length/emptiness - s.length(), s.isEmpty(), s.isBlank()
        String s1 = "";
        System.out.println(s1.length()); // 0
        System.out.println(s1.isEmpty()); // true
        System.out.println(s1.isBlank()); // true
        String s2 = "     ";
        System.out.println(s2.length()); // 5
        System.out.println(s2.isEmpty()); // false
        System.out.println(s2.isBlank()); // true
        System.out.println();

        // Character access - s.charAt(), s.toCharArray()
        String s3 = new String("Sneha");
        System.out.println(s3.charAt(3));
        char[] name = s3.toCharArray(); // {'S', 'n', 'e', 'h', 'a'}
        System.out.println(name); // prints like a string
        System.out.println(Arrays.toString(name)); // prints {'S', 'n', 'e', 'h', 'a'}
        System.out.println();

        // comparison
        String s4 = "Sneha";
        System.out.println(s3 == s4); // false, compares references
        System.out.println(s3.equals(s4)); // true, compares actual values
        String s5 = "SNEHA";
        System.out.println(s3.equals(s5)); // false
        System.out.println(s3.equalsIgnoreCase(s5)); // true
        String s6  = "abc";
        String s7 = "abe";
        System.out.println(s6.compareTo(s7)); //-2, first mismatch at c vs e
        String s8 = "ABE";
        System.out.println(s6.compareTo(s8)); // 32, first mismatch at 'a' vs 'A'
        System.out.println(s6.compareToIgnoreCase(s8)); //-2
        System.out.println();

        // searching - s.contains(""), s.indexOf("", ''), s.lastIndexOf('', ""), s.startsWith(""), s.endsWith("")
        String s9 = "snehah";
        System.out.println(s9.contains("ea")); // false
        System.out.println(s9.contains("eh")); // true
        System.out.println(s9.indexOf('h')); // 3
        System.out.println(s9.indexOf("ne")); // 1
        System.out.println(s9.lastIndexOf('h')); // 5
        System.out.println(s9.lastIndexOf("ha")); // 3
        System.out.println(s9.startsWith("sn")); // true
        System.out.println(s9.endsWith("ha")); // false
        System.out.println();

        // extraction/transformation - s.substring(,) , s.toUpperCase(), s.toLowerCase(),  s.trim(), s.strip(), s.split(), String.join
        System.out.println(s9.substring(0,3)); //[0,3) - sne
        System.out.println(s9.substring(2)); // ehah
        String s10 = "        sneha       bisht             ";
        System.out.println(s10.trim()); // removes empty space at sides, not middle
        s10 = "        sneha       bisht             "; // without this line also, s10 same as string arent immutible
        System.out.println(s10.strip()); // unicode friendly
        System.out.println(s10.repeat(2));
        System.out.println(s10.replace('s', 'z') + "there");
        System.out.println(s10.replace("sn", "am"));
        String s11 = "ashka as ashima";
        System.out.println(s11.replaceFirst("as", "ty")); // replaces first one only
        System.out.println(s11.replace("as", "ty")); // replaces all
        System.out.println(s11.replaceAll(" ", "ty")); // replaces passed regex, id not regex works as replace
        System.out.println(s11); // still "ashka as ashima" because of string immutability property
        String[] arr = s11.split(" "); // separates by regex
        System.out.println(Arrays.toString(arr)); // {ashka, as, ashima}
        String s12 = "Sneha, Bisht, Google";
        arr = s12.split(","); //splits till first delimiter ie., , so <space>Bisht, <space>Google will come
        System.out.println(Arrays.toString(arr)); // [Sneha,  Bisht,  Google]
        System.out.println(String.join("-", "a", "b", "c")); // a-b-c
        System.out.println(String.join("-", arr)); // Sneha- Bisht- Google
        System.out.println();

        //conversion - String.valueOf(), s.getBytes();
        String s13 = new String(String.valueOf(10)); // converts primitive int to String
        System.out.println(s13); // s13 now points to string 10
        String s14 = "Sneha";
        byte[] arr2 = s14.getBytes(); //gets ASCII values
        for (byte a: arr2){
            System.out.print(a+", ");
        }
        System.out.println();

        // advance - s.intern(), String.format()
        String s15 = new String("Sneha");
        String s16 = s15.intern();
        System.out.println(s15 == s16); // false
        System.out.println(String.format("Hello %s, your age is %s", s15, "28"));
        System.out.printf("Hello %s, your age is %s", s15, "28"); // same

    }
}
