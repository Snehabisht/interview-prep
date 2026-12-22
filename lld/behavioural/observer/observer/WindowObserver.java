package observer;

import observable.WeatherStationObservable;

public class WindowObserver implements IObserver{

    WeatherStationObservable weatherStationObservable;

    public WindowObserver(WeatherStationObservable weatherStationObservable) {
        this.weatherStationObservable = weatherStationObservable;
    }

    @Override
    public void update() {
        System.out.println("Window Observer : Weather changed to " + this.weatherStationObservable.getTemperature());
    }
}
