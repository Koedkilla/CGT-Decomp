typedef struct NgDesc{s32 x0,pad4,x8,padc,x10,x14,x18,x1c;}NgDesc;
extern volatile s32 D_0032ECEC,D_0032ECF4;extern u8 func_003271F0[];
void func_0015E840(void),func_0015E868(void),func_0015E940(void),func_0014CA60(void);
void func_001388F8(NgDesc*,s32,s32,s32,s32);void func_00138918(NgDesc*);void func_0015E4A0(s32);
void func_0014CAE8(s32 a){NgDesc d;s32 idx,base;
D_0032ECF4=a;
func_001388F8(&d,1,(s32)func_0015E840,(s32)func_0015E868,(s32)func_0015E940);
idx=D_0032ECEC;base=*(s32*)(func_003271F0+0x118);
idx*=0x4C4;d.x8=(s32)func_0014CA60;
func_0015E4A0(*(s32*)(base+idx+0x4BC));
func_00138918(&d);}
