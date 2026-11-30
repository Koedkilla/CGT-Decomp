typedef struct Obj125960 {
    u8 pad0[0x14];
    struct Obj125960 *next;   /* 0x14 */
    u8 pad18[0x180 - 0x18];
    f32 unk180;               /* 0x180 */
    u8 pad184[0x7E8 - 0x184];
    u32 unk7E8;               /* 0x7E8 */
} Obj125960;

typedef struct {
    u8 pad0[0x14];
    u32 unk14;
} Clock125960;

extern Clock125960 *D_0055F988;
extern Obj125960 *func_00317658(s32, s32, s32);
extern void func_00223FD0(Obj125960 *, f32);
extern void func_00224210(Obj125960 *, f32);

void func_00125960(void) {
    u8 i;
    u32 now = D_0055F988->unk14;
    Obj125960 *p;

    for (i = 0; i < 3; i++) {
        for (p = func_00317658(D_0055F9C0, i, 0); p != NULL; p = p->next) {
            if (p->unk180 == 0.0f) {
                if (now - p->unk7E8 < 45000) {
                    func_00223FD0(p, (45000.0f - (f32)(now - p->unk7E8)) * 0.001f);
                }
                if (now - p->unk7E8 < 30000) {
                    func_00224210(p, (30000.0f - (f32)(now - p->unk7E8)) * 0.001f);
                }
            }
        }
    }
}
