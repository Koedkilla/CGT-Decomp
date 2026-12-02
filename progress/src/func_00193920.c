typedef struct {
    s32 count;
    void (*entries[0x400])(void);
} FnTable;

extern FnTable D_00337688;
extern FnTable D_00338690;

s32 ovl_netgui_a_func_001938A0(void (*fn)(void))
{
    if (D_00338690.count >= 0x400) {
        return -1;
    }
    D_00338690.entries[D_00338690.count++] = fn;
    return 0x400 - D_00338690.count;
}

void func_00193920(void)
{
    s32 i;

    for (i = 0; i < D_00337688.count; i++) {
        D_00337688.entries[i]();
    }
}

void func_00193990(void)
{
    s32 i;

    for (i = 0; i < D_00338690.count; i++) {
        D_00338690.entries[i]();
    }
}

extern s32 D_00337680;
extern u32 D_00337600;
extern s32 D_00337604;

s32 func_00197588(void *buf, u32 size);
void func_001979C0(s32 arg);
void func_00193840(void);

void func_00193AF8(void *buf, u32 size)
{
    D_00337680 = (s32)buf;
    D_00337600 = size;
    func_00197588(buf, size);
    func_001979C0(D_00337604);
    func_00193840();
}
