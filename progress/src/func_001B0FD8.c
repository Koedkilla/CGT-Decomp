s32 func_001A5A10(s32 cmd, void *args);

s32 func_001B0FA8(s32 a, s8 b)
{
    struct { s32 a; s32 b; } p;

    p.a = a;
    p.b = b;
    return func_001A5A10(-7, &p);
}

s32 func_001B0FD8(s32 a)
{
    struct { s32 a; } p;

    p.a = a;
    return func_001A5A10(-8, &p);
}

s32 func_001B1000(s32 a)
{
    struct { s32 a; } p;

    p.a = a;
    return func_001A5A10(-9, &p);
}

s32 func_001B1028(s32 a)
{
    struct { s32 a; } p;

    p.a = a;
    return func_001A5A10(0x10, &p);
}
