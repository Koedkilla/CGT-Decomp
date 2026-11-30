typedef struct {
    u32 data;
    u32 addr;
    u32 size;
    u32 mode;
} SifDmaData;

void func_001A5860(s32);
u32 func_001A59A0(SifDmaData *, s32);

void func_00160A30(u32 data, u32 addr, u32 size, u32 mode) {
    SifDmaData sdd;
    u32 rem;
    u32 aligned;
    u32 sz;

    sdd.data = data;
    sdd.addr = addr;
    rem = size & 0xF;
    aligned = size & 0xFFFFFFF0;
    if (rem == 0) {
        sz = aligned;
    } else {
        sz = aligned + 0x10;
    }
    sdd.size = sz;
    sdd.mode = mode;
    func_001A5860(0);
    func_001A59A0(&sdd, 1);
}
