// 0x00519f10 OPEN flags=/O2 size=303
// OPEN: DIFFERENT size differs: the object's function "?fn_00519f10@S1@@QAEPAUS2@@H@Z" is 288 bytes, declared 303; DISTANCE order=30 size=15 slots=0 regs_local=0 regs_eval=0 bytes=198
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[28]; int f70; int unk74[59]; S3 *f160; S2 *fn_00519f10(int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int); };
struct S3 { S2 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; int unk20; int unk24; S2 *f28; };
extern int g_00541bec;
extern int g_00541c20;
extern int g_00541c2c;
extern int g_00541c30;
extern int g_00541d94;
extern int g_00541d98;

S2 *S1::fn_00519f10(int p1)
{
    int v1;
    int v2;

    if (p1 != -1) {
        ((int (__stdcall *)(int))g_00541c20)(p1);
    } else {
        p1 = this->f70;
    }
    v1 = g_00541d94;
    ((int (__stdcall *)(int, int))v1)(0x41, 0);
    v2 = g_00541d98;
    if (((char (*)(void))v2)()) {
        ((int (__stdcall *)(int))g_00541bec)(this->f160->f28->vf13());
        ((int (__stdcall *)(int))g_00541c2c)(p1);
        ((int (__stdcall *)(int))g_00541c30)(this->f160->f28->vf17(p1) - 1);
        return this->f160->f28;
    }
    ((int (__stdcall *)(int, int))v1)(0x32, 0);
    if (((char (*)(void))v2)()) {
        ((int (__stdcall *)(int, int))v1)(0x2b, 0);
        if (!((char (*)(void))v2)()) {
            goto L00519ff9;
        }
        ((int (__stdcall *)(int))g_00541bec)(this->f160->f1c->vf13());
        ((int (__stdcall *)(int))g_00541c2c)(p1);
        ((int (__stdcall *)(int))g_00541c30)(this->f160->f1c->vf17(p1) - 1);
        return this->f160->f1c;
    }
L00519ff9:
    ((int (__stdcall *)(int))g_00541bec)(this->f160->f0->vf13());
    ((int (__stdcall *)(int))g_00541c2c)(p1);
    ((int (__stdcall *)(int))g_00541c30)(this->f160->f0->vf17(p1) - 1);
    return this->f160->f0;
}
