// 0x0051a1e0 OPEN flags=/O2 size=118
// OPEN: DIFFERENT size differs: the object's function "?fn_0051a1e0@S1@@QAEPAUS2@@PAUS3@@PAUS4@@@Z" is 112 bytes, declared 118; DISTANCE order=5 size=6 slots=0 regs_local=0 regs_eval=0 bytes=65
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[84]; int f150; int f154; int unk158; int unk15c; S5 *f160; S2 *fn_0051a1e0(S3 *, S4 *); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(void); };
struct S3 { int f0; };
struct S4 { int f0; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; S2 *f34; };
extern int g_00541bec;
extern int g_00541d94;
int fn_00401020(int);

S2 *S1::fn_0051a1e0(S3 *p1, S4 *p2)
{
    p1->f0 = this->f154;
    p2->f0 = this->f150;
    if (fn_00401020(((int (__stdcall *)(int, int))g_00541d94)(0x23, 0))) {
        ((int (__stdcall *)(int))g_00541bec)(this->f160->f34->vf13());
        return this->f160->f34;
    }
    ((int (__stdcall *)(int))g_00541bec)(this->f160->f14->vf13());
    return this->f160->f14;
}
