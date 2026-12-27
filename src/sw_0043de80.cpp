// 0x0043de80 OPEN flags=/O2 size=132
// OPEN: DIFFERENT size differs: the object's function "?fn_0043de80@S1@@QAEXXZ" is 80 bytes, declared 132; DISTANCE order=25 size=52 slots=0 regs_local=1 regs_eval=0 bytes=60
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; int unk8; S4 *fc; int unk10; int unk14; S3 *f18; void fn_0043de80(void); };
struct S2 { S4 *fn_0043df10(int, int, int); };
struct S3 { int unk0[9]; int f24; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
extern int g_00541d94;
extern int g_00541d9c;
S2 *fn_005272b0(int);

void S1::fn_0043de80(void)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;

L0043de80:
    ((int (*)(void))g_00541d94)();
    ((int (__stdcall *)(int, int))g_00541d9c)(0x37, 1);
    v0 = fn_005272b0(0x24);
    if (!v0) {
        goto L0043dee0;
    }
L0043dec8:
    v1 = this->f18;
    v2 = v0->fn_0043df10(this->f4, (int)v1 + 0xc, v1->f24);
    goto L0043dee2;
L0043dee0:
    v2 = 0;
L0043dee2:
    this->fc = v2;
    v2->vf5();
    return;
}
