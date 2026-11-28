typedef struct Slot {
    s32 f0;                   /* 0x00 id, 0 = free */
    s32 f4;                   /* 0x04 flags */
    s32 f8, fC, f10;          /* 0x08 */
    s32 f14;                  /* 0x14 */
    s32 f18, f1C;             /* 0x18 */
    u8 pad20[0x10];           /* 0x20 */
    s32 h30;                  /* 0x30 */
    s32 f34, f38, f3C, f40;   /* 0x34 */
    s32 a[5];                 /* 0x44 */
    s32 b[5];                 /* 0x58 */
    s32 c[5];                 /* 0x6C */
    s32 d[10];                /* 0x80 */
    s32 fA8, fAC;             /* 0xA8 */
    void (*cb)(s32, struct Slot *);  /* 0xB0 */
} Slot; /* 0xB4 */

extern Slot D_00F48C40[];
void func_0016CAD8(s32, s32 *, s32 *);
void func_0016CB80(s32, s32 *, s32 *);
s32 func_0013B6C0(void);

s32 func_00125AA8(Slot obj) {
    s32 i;
    s32 dx, dy, dw, dh;

    for (i = 0; i < 0x100; i++) {
        if (D_00F48C40[i].f0 == 0) {
            if (obj.f4 & 4) {
                func_0016CAD8(obj.f0, &dx, &dy);
                func_0016CB80(obj.f0, &dw, &dh);
                obj.f34 += dx;
                obj.f38 += dy;
                obj.f3C += dx + dw;
                obj.f40 += dy + dh;
            }
            obj.h30 = -1;
            obj.f18 = 0;
            obj.f1C = 0;
            if (obj.f4 & 8) {
                obj.h30 = func_0013B6C0();
            }
            D_00F48C40[i] = obj;
            return i;
        }
    }
    return -1;
}
