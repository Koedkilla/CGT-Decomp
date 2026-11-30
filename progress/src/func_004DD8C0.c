/* identical to func_001B06C8 (matched), with its names changed by decompdecomp */
unsigned long func_004DF418(unsigned long n, unsigned long d); /* libgcc __udivdi3 (overlay copy) */
float func_001B22B0(long v);                                  /* libgcc __floatdisf (overlay copy) */
unsigned long func_001B2120(float f);                         /* libgcc __fixunssfdi (overlay copy) */

/* TimerUSec2BusClock: 147456000 Hz bus clock */
unsigned long func_004DD8C0(u32 sec, u32 usec) {
    unsigned long clocks;
    unsigned long sub;

    clocks = (unsigned long)sec * 147456000;
    sub = (unsigned long)usec * 147456000;
    return clocks + func_004DF418(sub, 1000000);
}

/* TimerBusClock2Freq: 147456000.0f / (float)clocks, with the unsigned long -> float conversion spelled out */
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

/* TimerFreq2BusClock */
unsigned long func_001B0790(float freq) {
    return func_001B2120(147456000.0f / freq);
}
