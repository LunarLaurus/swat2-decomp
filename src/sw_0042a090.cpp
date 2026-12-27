// 0x0042a090 OPEN flags=/O2 size=226
// OPEN: DIFFERENT size differs: the object's function "?fn_0042a090@S1@@QAEHXZ" is 128 bytes, declared 226; DISTANCE order=43 size=98 slots=0 regs_local=2 regs_eval=3 bytes=105
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); int f4; int unk8; S3 *fc; int unk10; int unk14; S5 *f18; int fn_0042a090(void); };
struct S2 { S3 *fn_0042a180(int, int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int unk0[85]; S6 *f154; };
struct S5 { int unk0; int unk4; int unk8; int fc; int f10; int unk14; int unk18; int f1c; };
struct S6 { int unk0[12]; int f30; };
extern int g_00541c04;
extern S4 *g_005d2fa0;
int fn_00503e30(void);
S2 *fn_005272b0(int);

int S1::fn_0042a090(void)
{
    int v1;
    S2 *v3;
    S3 *v4;

    if (this->f18->f1c) {
        v3 = fn_005272b0(0x24);
        if (!v3) {
            goto L0042a14d;
        }
        v4 = v3->fn_0042a180(this->f4, this->f18->f1c);
    } else {
        v1 = ((int (__stdcall *)(int, int))g_00541c04)(this->f18->fc, this->f18->f10);
        if (v1 == 0) {
            fn_00503e30();
            return this->vf9();
        }
        v3 = fn_005272b0(0x24);
        if (!v3) {
        } else {
            v4 = v3->fn_0042a180(this->f4, v1);
            goto L0042a14f;
        }
L0042a14d:
        v4 = 0;
    }
L0042a14f:
    this->fc = v4;
    return v4->vf5();
}
