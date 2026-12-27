// 0x0041a810 OPEN flags=/O2 size=165
// OPEN: DIFFERENT size differs: the object's function "?fn_0041a810@S1@@QAEXXZ" is 112 bytes, declared 165; DISTANCE order=24 size=53 slots=0 regs_local=1 regs_eval=6 bytes=87
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; S5 *f4; int unk8; S3 *fc; int unk10; int unk14; S6 *f18; void fn_0041a810(void); };
struct S2 { S3 *fn_0041a8c0(S5 *, int, int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int fn_00508650(S5 *); };
struct S5 { int unk0[87]; short unk15c; unsigned char f15e; };
struct S6 { int unk0; int unk4; int unk8; int fc; int f10; };
extern int g_00541d94;
extern int g_00541d98;
extern S4 *g_005d2fa0;
S2 *fn_005272b0(int);

void S1::fn_0041a810(void)
{
    S2 *v0;
    S3 *v1;

    v0 = fn_005272b0(0x24);
    if (v0) {
        v1 = v0->fn_0041a8c0(this->f4, this->f18->fc, this->f18->f10);
    } else {
        v1 = 0;
    }
    this->fc = v1;
    v1->vf5();
    if (g_005d2fa0->fn_00508650(this->f4)) {
        ((int (__stdcall *)(int, int))g_00541d94)(0x1a, 0);
        if (!((char (*)(void))g_00541d98)()) {
            goto L0041a8a5;
        }
        this->f4->f15e = 1;
    }
L0041a8a5:
    ;
}
