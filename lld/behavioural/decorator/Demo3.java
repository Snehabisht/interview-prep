import component.FarmhousePizza;
import component.IPizza;
import component.MargheritaPizza;
import component.PaneerPizza;
import decorator.CheeseDecorator;
import decorator.JalopenosDecorator;
import decorator.SundriedTomatoesDecorator;

public class Demo3 {
    public static void main(String[] args) {
        IPizza doubleCheesePaneerPizza = new CheeseDecorator(
                new CheeseDecorator(
                        new PaneerPizza()
                )
        );
        System.out.println(doubleCheesePaneerPizza.cost());

        IPizza jalepenosMargheritaPizza = new JalopenosDecorator(
                new MargheritaPizza()
        );
        System.out.println(jalepenosMargheritaPizza.cost());

        IPizza sundriedTomatoesWithCheeseFarmhousePizza = new SundriedTomatoesDecorator(
                new CheeseDecorator(
                        new FarmhousePizza()
                )
        );
        System.out.println(sundriedTomatoesWithCheeseFarmhousePizza.cost());
    }
}
