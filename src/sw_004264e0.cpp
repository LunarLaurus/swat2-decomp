// 0x004264e0 OPEN flags=/O2 size=332
// OPEN: DIFFERENT size differs: the object's function "?fn_004264e0@S1@@QAEXXZ" is 272 bytes, declared 332; DISTANCE order=35 size=60 slots=0 regs_local=1 regs_eval=23 bytes=226
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; S7 *f4; int unk8; S4 *fc; int unk10; int f14; S2 *f18; void fn_004264e0(void); };
struct S2 { int unk0; int unk4; int f8; int fc; int f10; int unk14; int unk18; int unk1c; S5 *f20; int f24; };
struct S3 { S4 *fn_00425590(S7 *, int, int, int, int, int, int); S4 *fn_00425640(S7 *, S5 *, int, int, int, int); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S5 { virtual void vf0(void); virtual int vf1(int); };
struct S6 { int fn_00508650(S7 *); };
struct S7 { int unk0[87]; short unk15c; unsigned char f15e; };
extern int g_00541d94;
extern int g_00541d98;
extern S6 *g_005d2fa0;
S3 *fn_005272b0(int);
int __stdcall fn_00527608(int, int);
extern "C" __declspec(dllimport) int __stdcall GetAsyncKeyState(int);

void S1::fn_004264e0(void)
{
    unsigned char v0;
    S2 *v1;
    S3 *v4;
    S2 *v5;
    S4 *v6;
    S2 *v7;
    S5 *v8;

    v0 = 0;
    v1 = this->f18;
    this->f14 = v1->f8;
    if (v1->f24) {
        v0 = 1;
    }
    if (!v1->f20) {
        v4 = fn_005272b0(0x54);
        if (!v4) {
            goto L00426590;
        }
        v5 = this->f18;
        v6 = v4->fn_00425590(this->f4, v5->fc, v5->f10, 0, 0, v0, 1);
    } else {
        v4 = fn_005272b0(0x54);
        if (v4) {
            v6 = v4->fn_00425640(this->f4, this->f18->f20, 0, 0, v0, 1);
        } else {
L00426590:
            v6 = 0;
        }
    }
    this->fc = v6;
    this->fc->f1c = GetAsyncKeyState(0x11) & 0x8000;
    this->fc->vf5();
    if (this->f18->f20) {
        fn_00527608(0, -1);
        v7 = this->f18;
        v8 = v7->f20;
        if (v8) {
            v8->vf1(1);
        }
        this->f18->f20 = 0;
    }
    if (g_005d2fa0->fn_00508650(this->f4)) {
        ((int (__stdcall *)(int, int))g_00541d94)(0x1a, 0);
        if (((char (*)(void))g_00541d98)()) {
            this->f4->f15e = 1;
        }
    }
}
