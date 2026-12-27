// 0x005044a0 OPEN flags=/O2 size=83
// OPEN: DIFFERENT size differs: the object's function "?fn_005044a0@S1@@QAEPAUS2@@H@Z" is 80 bytes, declared 83; DISTANCE order=3 size=3 slots=0 regs_local=0 regs_eval=0 bytes=47
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[88]; S3 *f160; S2 *fn_005044a0(int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(void); };
struct S3 { int unk0[21]; S2 *f54; S2 *f58; };
extern int g_00541bec;

S2 *S1::fn_005044a0(int p1)
{
    if (p1) {
        ((int (__stdcall *)(int))g_00541bec)(this->f160->f54->vf13());
        return this->f160->f54;
    }
    ((int (__stdcall *)(int))g_00541bec)(this->f160->f58->vf13());
    return this->f160->f58;
}
