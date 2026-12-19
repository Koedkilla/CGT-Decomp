
#define FIELD(p, t, o) (*(t *)((u8 *)(p) + (o)))
void func_00242F00(void *arg0, s32 delta)
{
    void *self = arg0;
    void *entry = FIELD(self, void *, 0x20);
    s32 flag = 0;
    u16 step = FIELD(entry, u16, 0xB0);
    if (FIELD(entry, s32, 0) == 5)
        flag = (FIELD(entry, s32, 0xEC) == 9);
    if (flag != 0) step = 1;
    FIELD(self, u16, 0x88) = FIELD(self, u16, 0x88) + delta;
    if (FIELD(self, u16, 0x88) >= step) {
        do {
            s32 isType8 = (FIELD(FIELD(self, void *, 0x20), s32, 0) == 8);
            if (isType8 == 1) {
                void *child = FIELD(self, void *, 0x68);
                if (child != NULL) {
                    s32 value = FIELD(child, u16, 0x11E4);
                    value = value + step;
                    FIELD(child, u16, 0x11E4) = value;
                }
            }
            {
                s32 nextCount = FIELD(self, u16, 0x88) - step;
                FIELD(self, s32, 0x54) += step;
                FIELD(self, u16, 0x88) = nextCount;
            }
        } while (FIELD(self, u16, 0x88) >= step);
    }
}
