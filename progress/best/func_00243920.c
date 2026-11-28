typedef struct {
    s16 delta;
    s16 index;
    void *pfn;
} VtEntry;

typedef struct {
    u8 pad[0x214];
    VtEntry *vt;
} Mgr;

typedef struct {
    u8 pad[0x7C];
    s8 unk7C;
    u8 pad7D[2];
    u8 unk7F;
} Obj243920;

extern Mgr *D_005627C8;
s32 func_003D2ED0(Obj243920 *);
s32 func_003D2CD8(Obj243920 *, s8, s32);
void *func_004C7374(void *, s32, u32);

typedef s32 (*GetCountFn)(void *);
typedef s32 (*TestFn)(void *, void *, s8);
typedef s32 (*CheckFn)(void *, void *);
typedef void (*SelFn)(void *, s8);

#define VTHIS(n) ((u8 *)D_005627C8 + D_005627C8->vt[n].delta)
#define VFN(T, n) ((T)D_005627C8->vt[n].pfn)

void func_00243920(Obj243920 *arg0) {
    u8 buf[0xAC];
    s32 count;
    u8 prev;
    s8 i;

    func_003D2ED0(arg0);
    count = VFN(GetCountFn, 51)(VTHIS(51));
    func_004C7374(buf, 0, 0xAC);
    prev = arg0->unk7F;
    arg0->unk7F = count;
    if (prev == 0 && count != 0) {
        for (i = 0; i < count; i++) {
            if (VFN(TestFn, 44)(VTHIS(44), buf, i) == 0 && VFN(CheckFn, 50)(VTHIS(50), buf) == 1) {
                func_003D2CD8(arg0, i, 0);
                VFN(SelFn, 53)(VTHIS(53), i);
                break;
            }
        }
        if (i == count) arg0->unk7F = 0;
    } else if (VFN(TestFn, 44)(VTHIS(44), buf, arg0->unk7C) == 0 && VFN(CheckFn, 50)(VTHIS(50), buf) == 0) {
        for (i = 0; i < count; i++) {
            if (VFN(TestFn, 44)(VTHIS(44), buf, i) == 0 && VFN(CheckFn, 50)(VTHIS(50), buf) == 1) {
                func_003D2CD8(arg0, i, 0);
                VFN(SelFn, 53)(VTHIS(53), i);
                break;
            }
        }
    }
    if (count != 0) {
        if (arg0->unk7C >= 0) {
            if (arg0->unk7C >= (s8)count) {
                func_003D2CD8(arg0, count - 1, 0);
            }
            VFN(SelFn, 53)(VTHIS(53), arg0->unk7C);
        }
    }
}
