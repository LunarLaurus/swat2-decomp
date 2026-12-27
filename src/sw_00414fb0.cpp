// 0x00414fb0 OPEN flags=/O2 size=170
// OPEN: DIFFERENT size differs: the object's function "?fn_00414fb0@S1@@QAEXXZ" is 112 bytes, declared 170; DISTANCE order=32 size=58 slots=0 regs_local=1 regs_eval=1 bytes=83
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int f4; int unk8; S3 *fc; int unk10; int unk14; S5 *f18; void fn_00414fb0(void); };
struct S2 { S3 *fn_00415640(int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int unk0[87]; int f15c; int fn_005085d0(int); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_00541d94;
extern int g_00541d98;
extern S4 *g_005d2fa0;
int __stdcall fn_0050cfa0(int, int, int);
S2 *fn_005272b0(int);

void S1::fn_00414fb0(void)
{
    S2 *v0;
    S3 *v1;

    g_005d2fa0->fn_005085d0(this->f4);
    ((int (*)(void))g_00541d94)();
    if ((unsigned char)((char (__stdcall *)(int, int))g_00541d98)(0, 0) <= 7) {
        fn_0050cfa0(this->f4, this->f18->f1c, 0x33);
    }
    v0 = fn_005272b0(0x20);
    if (v0) {
        v1 = v0->fn_00415640(this->f4);
        goto L00415038;
    }
    v1 = 0;
L00415038:
    this->fc = v1;
    v1->vf5();
}
