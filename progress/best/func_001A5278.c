/* Sets a 1-bit flag (bit 41 of the 64-bit bitfield word at 0x1370) of the object looked up by id.
 * The bitfield's type must be 64-bit `unsigned long` (u64 = unsigned long long is handled as 128-bit here). */
typedef struct {
    u8 pad0[0x1370];
    unsigned long unk1370_0 : 41;
    unsigned long unk1370_41 : 1;
} Obj3192A0;

Obj3192A0 *func_003192A0(s32, s32);

void func_001A5278(s32 arg0, s32 arg1) {
    Obj3192A0 *obj = func_003192A0(D_0055F9C0, arg0);

    if (obj != NULL) {
        obj->unk1370_41 = arg1;
    }
}
