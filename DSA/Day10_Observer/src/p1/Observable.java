package p1;

public interface Observable {
	void subscribeObserver(Observer ref);
	void unSubscribeObserver(Observer ref);
	void notifyAllObservers();
}
