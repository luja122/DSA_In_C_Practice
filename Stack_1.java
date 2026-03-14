import java.util.Stack;

class Stack_1{
    public static void main(String[] args){
        // Stack follows the lifo method which means last in value is the first one to be removed; 
     Stack <String> stack = new Stack<>(); //-Ctreating an object of stack
     //methods to perform an operation are: 
    //  1.push()-Used to used an value into an stack  
    //  2.pop()- used to remove an value from the stack  
    //  3.empty()- used to check the stack is empty or not - result in true or false form  
    //  4.peek()- used to check an valuse of top of the stack; 
    //  5.search()-used to search an value from the stack 
               System.out.println(stack.empty());
            stack.push("COD");
            stack.push("Pubg");
            stack.push("LOD");
            stack.push("Fortnite");
            System.out.println(stack.empty());    
                  
                } 
}