// 0x00412be0 OPEN flags=/O2 size=158
// OPEN: DIFFERENT size differs: the object's function "?fn_00412be0@S1@@QAEXXZ" is 96 bytes, declared 158; DISTANCE order=19 size=62 slots=0 regs_local=1 regs_eval=0 bytes=71
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S5 *f4; int unk8; S3 *fc; int unk10; int unk14; int f18; void fn_00412be0(void); };
struct S2 { S3 *fn_00412c80(S5 *, int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int fn_00508650(S5 *); };
struct S5 { int unk0[87]; short unk15c; unsigned char f15e; };
extern int g_00541d94;
extern int g_00541d98;
extern S4 *g_005d2fa0;
S2 *fn_005272b0(int);

void S1::fn_00412be0(void)
{
    S2 *v0;
    S3 *v1;

L00412be0:
    v0 = fn_005272b0(0x20);
    if (!v0) {
        goto L00412c24;
    }
L00412c13:
    v1 = v0->fn_00412c80(this->f4, this->f18);
    goto L00412c26;
L00412c24:
    v1 = 0;
L00412c26:
    this->fc = v1;
    v1->vf5();
    if (!g_005d2fa0->fn_00508650(this->f4)) {
        goto L00412c6e;
    }
L00412c4b:
    ((int (__stdcall *)(int, int))g_00541d94)(0x1a, 0);
    if (!((char (*)(void))g_00541d98)()) {
        goto L00412c6e;
    }
L00412c64:
    this->f4->f15e = 1;
L00412c6e:
    return;
}
