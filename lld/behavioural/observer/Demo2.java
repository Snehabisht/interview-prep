import observable.WeatherStationObservable;
import observer.MobilePhoneObserver;
import observer.WindowObserver;

public class Demo2 {

    public static void main(String[] args) {
        WeatherStationObservable weatherStationObservable = new WeatherStationObservable();
        MobilePhoneObserver mobilePhoneObserver = new MobilePhoneObserver(weatherStationObservable);
        WindowObserver windowObserver = new WindowObserver(weatherStationObservable);

        weatherStationObservable.registerSubscriber(mobilePhoneObserver);
        weatherStationObservable.registerSubscriber(windowObserver);

        weatherStationObservable.notifySubscribers();

        weatherStationObservable.removeSubscriber(mobilePhoneObserver);

        weatherStationObservable.notifySubscribers();
    }
}
