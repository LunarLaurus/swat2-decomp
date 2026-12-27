// 0x00519040 OPEN flags=/O2 size=105
// OPEN: DIFFERENT size differs: the object's function "?fn_00519040@S1@@QAEPAUS2@@PAUS3@@@Z" is 112 bytes, declared 105 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=19 size=7 slots=0 regs_local=0 regs_eval=0 bytes=65
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[78]; int f138; int unk13c[9]; S4 *f160; S2 *fn_00519040(S3 *); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(void); };
struct S3 { int f0; };
struct S4 { int unk0; int unk4; int unk8; S2 *fc; int unk10[12]; S2 *f40; };
extern int g_00541bec;
extern int g_00541d94;
extern int g_00541d98;

S2 *S1::fn_00519040(S3 *p1)
{
    p1->f0 = this->f138;
    ((int (__stdcall *)(int, int))g_00541d94)(0x32, 0);
    if (((char (*)(void))g_00541d98)()) {
        ((int (__stdcall *)(int))g_00541bec)(this->f160->fc->vf13());
        return this->f160->fc;
    }
    ((int (__stdcall *)(int))g_00541bec)(this->f160->f40->vf13());
    return this->f160->f40;
}
