// 0x00415550 OPEN flags=/O2 size=238
// OPEN: DIFFERENT size differs: the object's function "?fn_00415550@S3@@QAEXXZ" is 192 bytes, declared 238; DISTANCE order=52 size=46 slots=0 regs_local=0 regs_eval=6 bytes=167
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int f0; int f4; };
struct S2 { int unk0; int unk4; int f8; int unkc; int unk10; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); int f4; int unk8; S6 *fc; int unk10; int unk14; S8 *f18; void fn_00415550(void); };
struct S4 { S4 *f0; int unk4; int f8; };
struct S5 { S6 *fn_00416210(int, int, int); };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S7 { int unk0[106]; S4 *f1a8; };
struct S8 { int unk0; int unk4; int unk8; int fc; int f10; };
extern int g_00541d18;
extern int g_00541d1c;
extern S7 *g_005d2fe0;
S5 *fn_005272b0(int);

void S3::fn_00415550(void)
{
    unsigned char v0;
    int v1;
    int v2;
    S1 *v5;
    S4 *v6;
    S5 *v7;
    S6 *v9;
    S2 loc20;

    v0 = 1;
    if (g_005d2fe0->f1a8) {
        v1 = g_00541d1c;
        v2 = g_00541d18;
        v6 = g_005d2fe0->f1a8;
        do {
            v6 = v6->f0;
            v5 = ((S1 * (__stdcall *)(S2 *))v2)(&loc20);
            if (((int (*)(int, int, int, int))v1)(this->f18->fc, this->f18->f10, v5->f0, v5->f4) >= 0x30) {
            } else {
                v0 = 0;
                v6 = 0;
            }
        } while (v6 != 0);
    }
    if (v0) {
        v7 = fn_005272b0(0x24);
        if (!v7) {
            v9 = 0;
L004155ff:
            this->fc = v9;
            v9->vf5();
            return;
        }
        v9 = v7->fn_00416210(this->f4, this->f18->fc, this->f18->f10);
        goto L004155ff;
    }
    this->vf9();
}
