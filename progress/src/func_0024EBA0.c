typedef struct {
    u8 pad0[0x28];
    void *unk28;               /* 0x28 */
} Obj_006335A0;

typedef struct {
    u8 pad0[0x64];
    s32 unk64;                 /* 0x64 */
} Obj_003CF9F0;

/* this file reads its globals with lui/lw (built without small data); incomplete arrays keep that
   addressing whatever the small-data threshold is.  D_006335A0 (the manager pointer) is reloaded
   after the store through obj, so it is a member of a global object anyway. */
extern s32 D_00556574[];
extern Obj_006335A0 *D_006335A0[];

Obj_003CF9F0 *func_003CF9F0(void *, u32);
void func_00128460(Obj_003CF9F0 *, s32, s32);
void func_003BC650(Obj_006335A0 *, Obj_003CF9F0 *, s32);

/* an inlined setter in the original: the constant is loaded before the address */
static inline void set_state_00556574(s32 state) {
    D_00556574[0] = state;
}

void func_0024EBA0(void) {
    Obj_003CF9F0 *obj;

    set_state_00556574(2);
    obj = func_003CF9F0(D_006335A0[0]->unk28, 0xD68E3E0E);
    func_00128460(obj, 2, 0);
    obj->unk64 = 1;
    func_003BC650(D_006335A0[0], obj, 4);
}
