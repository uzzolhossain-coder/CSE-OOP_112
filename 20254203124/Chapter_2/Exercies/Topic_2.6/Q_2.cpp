
// Not suitable for inlining due to loop and I/O operation
void f1() {
    int i;
    for (i = 0; i < 10; i++) { // loop increases function size
        cout << i;            // I/O operation, expensive
    }
}
