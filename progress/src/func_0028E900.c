s64 *func_0028E7F8(s32, s32 *, s32);
void *func_00290480(s32, s32);
typedef struct { s32 value; s32 pad4; s32 extra; u8 padC[0x28C]; u16 index; } ObjE900;
void *func_0028E900(s32 alloc0, s32 *base, s32 alloc2) {
    ObjE900 *obj = func_00290480(alloc0, alloc2);
    if (obj == 0) return 0;
    if (*((s8 *)((u32)base + (u32)obj->index + 0x29C)) != 0) {
        volatile s64 *selected = func_0028E7F8(obj->index, base, 0);
        obj->value = (s32)*selected;
    } else {
        obj->value = base[0];
    }
    obj->value += obj->extra;
    return obj;
}
