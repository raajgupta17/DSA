class MyCalendar {
    std::vector<std::pair<int, int>> bookings;
public:
    MyCalendar() {
        
    }
    
    bool book(int startTime, int endTime) {
        for (const auto& [s, e] : bookings) {
            if (startTime < e && s < endTime) {
                return false;
            }
        }
        bookings.emplace_back(startTime, endTime);
        return true;
    }
};

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar* obj = new MyCalendar();
 * bool param_1 = obj->book(startTime,endTime);
 */