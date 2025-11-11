class LCD1602 {
public:
    void begin(int cols, int rows);
    void print(const String &text);
    void clear();
};