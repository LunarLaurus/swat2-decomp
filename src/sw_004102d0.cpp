// 0x004102d0 OPEN flags=/O2 size=272
// OPEN: DIFFERENT size differs: the object's function "?fn_004102d0@S1@@QAEXXZ" is 160 bytes, declared 272; DISTANCE order=37 size=112 slots=0 regs_local=2 regs_eval=3 bytes=127
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); S6 *f4; int unk8; S4 *fc; int unk10; int unk14; S2 *f18; void fn_004102d0(void); };
struct S2 { int unk0; int unk4; int unk8; int fc; int f10; int unk14; int unk18; int f1c; };
struct S3 { S4 *fn_004103e0(S6 *, int); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S5 { int unk0[85]; S7 *f154; int fn_00508650(S6 *); };
struct S6 { int unk0[87]; short unk15c; unsigned char f15e; };
struct S7 { int unk0[12]; int f30; };
extern int g_00541c04;
extern int g_00541d94;
extern int g_00541d98;
extern S5 *g_005d2fa0;
S3 *fn_005272b0(int);

void S1::fn_004102d0(void)
{
    S2 *v0;
    int v2;
    S3 *v4;
    S4 *v5;

    v0 = this->f18;
    if (v0->f1c) {
        v4 = fn_005272b0(0x20);
        if (!v4) {
            goto L00410385;
        }
        v5 = v4->fn_004103e0(this->f4, this->f18->f1c);
    } else {
        v2 = ((int (__stdcall *)(int, int))g_00541c04)(v0->fc, v0->f10);
        if (v2 == 0) {
            this->vf9();
            return;
        }
        v4 = fn_005272b0(0x20);
        if (!v4) {
        } else {
            v5 = v4->fn_004103e0(this->f4, v2);
            goto L00410387;
        }
L00410385:
        v5 = 0;
    }
L00410387:
    this->fc = v5;
    v5->vf5();
    if (g_005d2fa0->fn_00508650(this->f4)) {
        ((int (__stdcall *)(int, int))g_00541d94)(0x1a, 0);
        if (!((char (*)(void))g_00541d98)()) {
            goto L004103cf;
        }
        this->f4->f15e = 1;
    }
L004103cf:
    ;
}
