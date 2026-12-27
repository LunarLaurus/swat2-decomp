// 0x00417530 OPEN flags=/O2 size=233
// OPEN: DIFFERENT size differs: the object's function "?fn_00417530@S1@@QAEHXZ" is 144 bytes, declared 233; DISTANCE order=52 size=89 slots=0 regs_local=1 regs_eval=3 bytes=126
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); int f4; int unk8; S4 *fc; int unk10; int unk14; S2 *f18; int fn_00417530(void); };
struct S2 { int unk0; int unk4; int unk8; int fc; int f10; int unk14; int unk18; int f1c; int unk20; int f24; };
struct S3 { S4 *fn_00417620(int, int, int); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S5 { int unk0[85]; S6 *f154; };
struct S6 { int unk0[12]; int f30; };
extern int g_00541c04;
extern S5 *g_005d2fa0;
S3 *fn_005272b0(int);

int S1::fn_00417530(void)
{
    S2 *v0;
    S2 *v2;
    int v3;
    S3 *v5;
    S4 *v6;

    v0 = this->f18;
    if (v0->f1c) {
        v5 = fn_005272b0(0x24);
        if (!v5) {
            goto L004175f4;
        }
        v2 = this->f18;
        v6 = v5->fn_00417620(this->f4, v2->f1c, v2->f24);
    } else {
        v3 = ((int (__stdcall *)(int, int))g_00541c04)(v0->fc, v0->f10);
        if (v3 == 0) {
            return this->vf9();
        }
        v5 = fn_005272b0(0x24);
        if (!v5) {
        } else {
            v6 = v5->fn_00417620(this->f4, v3, this->f18->f24);
            goto L004175f6;
        }
L004175f4:
        v6 = 0;
    }
L004175f6:
    this->fc = v6;
    return v6->vf5();
}
