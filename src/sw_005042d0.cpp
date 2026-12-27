// 0x005042d0 OPEN flags=/O2 size=150
// OPEN: DIFFERENT size differs: the object's function "?fn_005042d0@S1@@QAEPAUS2@@PAUS3@@@Z" is 144 bytes, declared 150; DISTANCE order=12 size=6 slots=0 regs_local=0 regs_eval=0 bytes=97
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[83]; int f14c; int unk150; int unk154; int unk158; int unk15c; S4 *f160; S2 *fn_005042d0(S3 *); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(void); };
struct S3 { int f0; };
struct S4 { S2 *f0; int unk4[11]; S2 *f30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; S2 *f4c; };
extern int g_00541bec;
extern int g_00541d94;
extern int g_00541d98;
char fn_00504910(void);

S2 *S1::fn_005042d0(S3 *p1)
{
    p1->f0 = this->f14c;
    ((int (__stdcall *)(int, int))g_00541d94)(0x41, 0);
    if (((char (*)(void))g_00541d98)()) {
        ((int (__stdcall *)(int))g_00541bec)(this->f160->f30->vf13());
        return this->f160->f30;
    }
    if (fn_00504910()) {
        ((int (__stdcall *)(int))g_00541bec)(this->f160->f4c->vf13());
        return this->f160->f4c;
    }
    ((int (__stdcall *)(int))g_00541bec)(this->f160->f0->vf13());
    return this->f160->f0;
}
