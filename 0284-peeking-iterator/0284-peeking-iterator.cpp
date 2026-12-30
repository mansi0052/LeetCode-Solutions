
// Below is the Iterator interface.
// class Iterator {
// public:
//     Iterator(const vector<int>& nums);
//     Iterator(const Iterator& iter);
//     int next();
//     bool hasNext() const;
// };

class PeekingIterator : public Iterator {
private:
    int nextElement;
    bool hasNextElement;

public:
    PeekingIterator(const vector<int>& nums) : Iterator(nums) {
        hasNextElement = Iterator::hasNext();

        if (hasNextElement) {
            nextElement = Iterator::next();
        }
    }

    int peek() {
        return nextElement;
    }

    int next() {
        int current = nextElement;

        hasNextElement = Iterator::hasNext();

        if (hasNextElement) {
            nextElement = Iterator::next();
        }

        return current;
    }

    bool hasNext() const {
        return hasNextElement;
    }
};
