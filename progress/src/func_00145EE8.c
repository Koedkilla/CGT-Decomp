extern s32 func_00337160[];
extern u64 D_F5A740[];
extern u8 func_0032F178[];
extern u8 func_0032D308[];
extern u8 func_00325060[];
void *func_0016B170(s32,s32,s32,s32,s32);
void func_001A5600(s32);
void ovl_netgui_a_func_001A5620(s32);
s32 func_0013C418(s32);
void func_0013E370(s32,s32);
void func_001350C8(s32,s32,s32,s32,void*,s32);
void func_00145E40(void);
void func_00145E68(s32);

void *func_0018FEA8(s32 a,s32 b,s32 c,s32 d){
    return func_0016B170(func_00337160[0x15C/4],a,b,c,d);
}

void func_00146CB0(void){
    u64 *src=D_F5A740;
    u64 *dst=(u64 *)(func_0032F178+0x248);
    u64 *end=(u64 *)((u8 *)D_F5A740+0x1320);
    do {
        dst[0]=src[0];
        dst[1]=src[1];
        dst[2]=src[2];
        dst[3]=src[3];
        src+=4;
        dst+=4;
    } while(src!=end);
}

void func_00145EE8(s32 arg0){
    u8 *p=func_0032D308+0x30;
    s32 i;
    for(i=5;i!=0;i--){
        func_001A5600(*(s32 *)(p+0x54C));
        ovl_netgui_a_func_001A5620(*(s32 *)(p+0x548));
    }
    if(arg0<3){
        if(arg0>=0){
            func_001350C8(1,0x1F4,0xFA,func_0013C418(0x73),(void*)func_00145E68,*(s32 *)(func_00325060+0x24));
        }
    }
}

void func_00145E68(s32 arg0){
    if(arg0>=0){
        if(arg0<2){
            func_0013E370(0,0x16);
            return;
        }
        if(arg0==2){
            func_001350C8(0,0x1F4,0xFA,func_0013C418(0x61),(void*)func_00145E40,*(s32 *)(func_00325060+0x24));
        }
    }
}
