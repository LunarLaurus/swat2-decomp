// 0x00415060 OPEN flags=/O2 size=160
// OPEN: DIFFERENT size differs: the object's function "?fn_00415060@S1@@QAEXXZ" is 112 bytes, declared 160; DISTANCE order=34 size=48 slots=0 regs_local=3 regs_eval=0 bytes=91
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S4 *f4; int unk8; S3 *fc; int unk10; int unk14; S5 *f18; void fn_00415060(void); };
struct S2 { S3 *fn_004158b0(S4 *, int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int fn_00525000(void); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_00541d94;
extern int g_00541d9c;
S2 *fn_005272b0(int);

void S1::fn_00415060(void)
{
    int v0;
    int v1;
    S2 *v2;
    S3 *v3;

    v0 = g_00541d94;
    ((int (*)(void))v0)();
    v1 = g_00541d9c;
    ((int (__stdcall *)(int, int))v1)(0x28, 1);
    if (this->f4->fn_00525000()) {
        ((int (*)(void))v0)();
        ((int (__stdcall *)(int, int))v1)(0x28, 1);
    }
    v2 = fn_005272b0(0x2c);
    if (v2) {
        v3 = v2->fn_004158b0(this->f4, this->f18->f1c);
    } else {
        v3 = 0;
    }
    this->fc = v3;
    v3->vf5();
}
