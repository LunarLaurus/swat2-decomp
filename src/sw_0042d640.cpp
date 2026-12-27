// 0x0042d640 OPEN flags=/O2 size=218
// OPEN: DIFFERENT size differs: the object's function "?fn_0042d640@S1@@QAEHXZ" is 128 bytes, declared 218; DISTANCE order=47 size=90 slots=0 regs_local=2 regs_eval=3 bytes=111
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); int f4; int unk8; S4 *fc; int unk10; int unk14; S2 *f18; int fn_0042d640(void); };
struct S2 { int unk0; int unk4; int unk8; int fc; int f10; int unk14; int unk18; int f1c; };
struct S3 { S4 *fn_0042d720(int, int); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S5 { int unk0[85]; S6 *f154; };
struct S6 { int unk0[12]; int f30; };
extern int g_00541c04;
extern S5 *g_005d2fa0;
S3 *fn_005272b0(int);

int S1::fn_0042d640(void)
{
    S2 *v0;
    int v2;
    S3 *v4;
    S4 *v5;

    v0 = this->f18;
    if (v0->f1c) {
        v4 = fn_005272b0(0x20);
        if (!v4) {
            goto L0042d6f5;
        }
        v5 = v4->fn_0042d720(this->f4, this->f18->f1c);
    } else {
        v2 = ((int (__stdcall *)(int, int))g_00541c04)(v0->fc, v0->f10);
        if (v2 == 0) {
            return this->vf9();
        }
        v4 = fn_005272b0(0x20);
        if (!v4) {
        } else {
            v5 = v4->fn_0042d720(this->f4, v2);
            goto L0042d6f7;
        }
L0042d6f5:
        v5 = 0;
    }
L0042d6f7:
    this->fc = v5;
    return v5->vf5();
}
