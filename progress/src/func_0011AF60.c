
extern s32 func_00323168[];
s32 func_0011AA90(u32 arg0){s32 *table=(s32*)((u8*)func_00323168+0xE8);if(arg0<10)return table[arg0];return 0;}

s32 func_0011AA30(s32); void func_0011A938(void *);
typedef struct{s32 flags;s32 pad4[3];s32 field10;s32 pad14[3];s32 field20;} S_11AF60;
void func_0011AF60(S_11AF60 *arg0,s32 arg1,s32 arg2){s32 temp=func_0011AA30(arg1);func_0011A938(arg0);if((u32)arg0->field10!=0xFFFFFFFFU)arg0->field10=temp;arg0->field20=arg2;arg0->flags&=~0xC;arg0->flags&=~1;arg0->flags|=0x100;}

void func_0011A9A8(void *,u32,s32);
s32 func_0011B098(void *arg0,u32 arg1,s32 mode,s32 arg3){if(mode==1)return *(u32*)((u8*)arg0+0x10)<arg1;func_0011A9A8(arg0,arg1,arg3);return 0;}
