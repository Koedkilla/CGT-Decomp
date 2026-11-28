typedef struct {
    u8 pad0[0x10];
    u16 count;      /* 0x10 */
    u16 pad12;
    s32 pad14;
} ItemMgr;

typedef struct {
    u8 pad0[0x48];
    s32 flags;      /* 0x48 */
} ItemOwner;

extern ItemMgr D_00627098;

void *func_0014EE88(ItemMgr *mgr, s32 idx);
void func_0014F700(void *item, s32 mode);

void func_001260E0(ItemOwner *obj)
{
    u16 i;

    i = 0;
    if (i < D_00627098.count) {
        do {
            if ((obj->flags & (1 << i)) == (1 << i)) {
                if (func_0014EE88(&D_00627098, i) != NULL) {
                    func_0014F700(func_0014EE88(&D_00627098, i), 1);
                }
            } else if ((obj->flags & (1 << (i + 8))) == (1 << (i + 8))) {
                if (func_0014EE88(&D_00627098, i) != NULL) {
                    func_0014F700(func_0014EE88(&D_00627098, i), 2);
                }
            }
            i++;
        } while (i < D_00627098.count);
    }
}
