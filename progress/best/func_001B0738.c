float func_001B22B0(long v) __attribute__((const)); /* libgcc __floatdisf (overlay copy) */

/* TimerBusClock2Freq: 147456000.0f / (float)clocks.
 * The unsigned long -> float conversion is spelled out because __floatdisf is called by address. */
float func_001B0738(unsigned long clocks) {
    float f;

    if ((long)clocks >= 0) {
        f = func_001B22B0(clocks);
    } else {
        f = func_001B22B0((clocks & 1) | (clocks >> 1));
        f = f + f;
    }
    return 147456000.0f / f;
}
