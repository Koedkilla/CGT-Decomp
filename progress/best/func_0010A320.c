typedef struct { s32 key; s32 value; } HashEntry;
typedef struct { HashEntry *entries; u32 count; } HashBucket;
typedef struct { s32 unk0; u32 count; s32 unk8; u32 **keys; HashBucket *buckets; s32 unk14[6]; s32 unk2C; } HashTable;
#define gTable (*(HashTable *)&D_00628730)
s32 func_0019FAD0(s32);
s32 func_001075B8(u32 idx) {
    HashBucket *b;
    HashEntry *e;
    u32 n;
    s32 result = 0;
    b = gTable.buckets;
    if (idx >= gTable.count) { e = 0; n = 0; }
    else { b += idx; e = b->entries; n = b->count; }
    while (n != 0) {
        if (func_0019FAD0(e->key) != 0) result++;
        e++; n--;
    }
    return result;
}
typedef struct { s32 unk0, unk4, unk8, unkC, unk10, unk14, unk18; } S_A320_Sub;
typedef struct { s32 unk0; S_A320_Sub *unk4; S_A320_Sub *unk8; } S_A320_Base;
s32 func_00109208(void *, s32, s32);
s32 func_0010A320(S_A320_Base *arg) {
    S_A320_Sub *sub = arg->unk8;
    s32 mode;
    if (sub->unk10 != 0) return 0;
    if (sub->unk18 != 0) return 0;
    if ((u32)(arg->unk0 + 0x3E8) >= (u32)arg->unk4->unk14) return 0;
    mode = *(s32 *)((u8 *)arg + 0x2A68);
    if (mode < 0) return 1;
    if (mode < 2) return func_00109208(arg, 0, *(s32 *)((u8 *)sub + 8));
    if (mode == 2) {
        func_00109208(arg, 0, sub->unk0);
        return 1;
    }
    return 1;
}
s32 func_0010A4E0(S_A320_Base *arg) {
    S_A320_Sub *sub = arg->unk8;
    if (sub->unk10 != 0) goto failed;
    if ((u32)(arg->unk0 + 0x3E8) >= (u32)arg->unk4->unk14) goto failed;
    func_00109208(arg, 1, sub->unk0);
    return 1;
failed:
    return 0;
}
s32 func_001817A8(void);
extern s32 *D_005627C8;
extern s32 D_0054EF6C;
s32 func_0010AAA0(void) {
    if (func_001817A8() == 1) return 1;
    if (D_005627C8[0xCC / 4] != 1) return D_0054EF6C;
    return 1;
}
