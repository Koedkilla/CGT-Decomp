extern u8 *D_005523C4; s32 func_00182000(s32 a){u8 *bits=D_005523C4;a&=0xffff;if((u32)a<0x101)return (bits[((u32)a)>>3]>>(a&7))&1;return 0;}
