// 0x004266e0 OPEN flags=/O2 size=217
// OPEN: DIFFERENT size differs: the object's function "?fn_004266e0@S1@@QAEHXZ" is 160 bytes, declared 217; DISTANCE order=23 size=57 slots=0 regs_local=1 regs_eval=1 bytes=137
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S4 *f4; int unk8; S3 *fc; int unk10; int f14; S5 *f18; int fn_004266e0(void); };
struct S2 { S3 *fn_00427640(S4 *, int, int, int, int, int, int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S4 { int unk0[87]; short unk15c; unsigned char f15e; };
struct S5 { int unk0; int unk4; int f8; int fc; int f10; int unk14; int unk18; int unk1c; int f20; int f24; };
extern int g_00541d94;
extern int g_00541d98;
S2 *fn_005272b0(int);
extern "C" __declspec(dllimport) int __stdcall GetAsyncKeyState(int);

int S1::fn_004266e0(void)
{
    unsigned char v0;
    S2 *v1;
    S2 *v2;
    S3 *v3;
    int v4;
    int v5;

L004266e0:
    v0 = 0;
    this->f14 = this->f18->f8;
    if (!this->f18->f24) {
        goto L00426715;
    }
L00426710:
    v0 = 1;
L00426715:
    v1 = fn_005272b0(0x70);
    v2 = v1;
    if (!v1) {
        goto L00426754;
    }
L0042672f:
    v3 = v1->fn_00427640(this->f4, this->f18->f20, this->f18->fc, this->f18->f10, 0, 0, v0);
    goto L00426756;
L00426754:
    v3 = 0;
L00426756:
    this->fc = v3;
    this->fc->f1c = GetAsyncKeyState(0x11) & 0x8000;
    this->fc->vf5();
    this->f18->f20 = 0;
    ((int (__stdcall *)(int, int))g_00541d94)(0x1a, 0);
    v4 = ((int (*)(void))g_00541d98)();
    if (!(char)v4) {
        goto L004267a9;
    }
L0042679f:
    this->f4->f15e = 1;
L004267a9:
    return v4;
}
