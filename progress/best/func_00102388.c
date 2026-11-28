typedef struct S_func_00101FE0_arg0 {
    /* 0x00 */ f32 unk_00;
    /* 0x04 */ f32 unk_04;
    /* 0x08 */ f32 unk_08;
    /* 0x0C */ f32 unk_0C;
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ void *unk_18;
    /* 0x1C */ s32 unk_1C[16];
    /* 0x5C */ s32 unk_5C;
    /* 0x60 */ s32 unk_60;
    /* 0x64 */ s32 unk_64;
    /* 0x68 */ s32 unk_68;
    /* 0x6C */ s32 unk_6C;
    /* 0x70 */ s32 unk_70;
    /* 0x74 */ s32 unk_74;
    /* 0x78 */ s32 unk_78;
    /* 0x7C */ s32 unk_7C;
    /* 0x80 */ s32 unk_80;
    /* 0x84 */ void *unk_84;
    /* 0x88 */ f32 unk_88;
    /* 0x8C */ s32 unk_8C;
    /* 0x90 */ s32 unk_90;
} S_func_00101FE0_arg0;

void func_00102540(S_func_00101FE0_arg0 *arg0);

void func_00102388(S_func_00101FE0_arg0 *arg0) {
    arg0->unk_68 = 0;
    arg0->unk_70 = 0;
    arg0->unk_18 = 0;
    arg0->unk_5C = 0;
    arg0->unk_08 = 0.8726647f;
    arg0->unk_88 = 3.1415927f;
    arg0->unk_0C = 3.4377697f;
    arg0->unk_14 = 1.5f;
    arg0->unk_10 = 0.4f;
    arg0->unk_6C = 1;
    arg0->unk_64 = 1;
    arg0->unk_74 = 1;
    arg0->unk_78 = 1;
    func_00102540(arg0);
    arg0->unk_90 = 0;
    arg0->unk_60 = 0;
    arg0->unk_84 = 0;
    arg0->unk_7C = 0;
    arg0->unk_00 = 1.0f;
    arg0->unk_04 = 1.0f;
    arg0->unk_80 = 2;
    arg0->unk_8C = 0xD5;
}
