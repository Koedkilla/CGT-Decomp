typedef struct NetRec {
    s32 unk0; u16 unk4; u16 pad6; s32 unk8;
    u16 unkC; u16 unkE; u16 unk10; u16 unk12; u16 unk14; u16 unk16;
    u16 unk18; u16 unk1A; u8 unk1C; u8 pad1D; u16 unk1E; u8 unk20; u8 pad21;
    u16 unk22; u16 unk24; u16 unk26; u16 unk28; u16 unk2A; u16 unk2C; u16 pad2E;
    s32 unk30; u16 unk34;
} NetRec;
typedef struct NetObj {
    u16 unk0; u16 unk2; u16 unk4; u16 unk6; u16 unk8; u16 unkA; u16 unkC; u16 unkE;
    u16 unk10; u16 unk12; u16 unk14; u16 unk16; u16 unk18; u16 unk1A; u16 unk1C;
    u8 unk1E; u8 unk1F; u16 unk20; u16 pad22; s32 unk24;
    u8 pad28[0xC]; s32 unk34; u8 pad38[0xC]; u16 unk44;
} NetObj;
NetRec *func_00125C58(volatile NetObj *obj, volatile NetRec *rec) {
    NetRec *result = (NetRec *)(((u32)rec + 0x3B) & 0xFFFFFFFC);
    rec->unk4=obj->unk44; rec->unk8=obj->unk34; rec->unkC=obj->unk0; rec->unkE=obj->unk2;
    rec->unk10=obj->unk4; rec->unk12=obj->unk6; rec->unk16=obj->unk8; rec->unk18=obj->unkA;
    rec->unk1A=obj->unkC; rec->unk1C=obj->unk1F; rec->unk1E=obj->unk16; rec->unk20=obj->unk1E;
    rec->unk22=obj->unkE; rec->unk14=obj->unk10; rec->unk24=obj->unk12; rec->unk26=obj->unk14;
    rec->unk28=obj->unk18; rec->unk2A=obj->unk1A; rec->unk2C=obj->unk1C; rec->unk30=obj->unk24;
    *((u16 *)((u8 *)rec + 0x34)) = obj->unk20;
    return result;
}
