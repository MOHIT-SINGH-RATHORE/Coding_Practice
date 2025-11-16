public class Oops {
    public static void main(String[] args) {
        PEN P1=new PEN();//created a pen object called P1
        P1.setColor("Blue");
        System.out.println(P1.color);
    }
}
class PEN{
    String color;
    int pin;

    void setColor(String newColor){
        color=newColor;
    }
    void setPin(int newPin){
        pin =newPin;
    }
}
