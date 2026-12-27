// 0x004b7fe0 OPEN flags=/O2 size=191
// OPEN: DIFFERENT size differs: the object's function "?fn_004b7fe0@S1@@QAEHXZ" is 128 bytes, declared 191; DISTANCE order=24 size=63 slots=0 regs_local=1 regs_eval=0 bytes=102
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int f0; int unk4[212]; S5 *f354; int unk358[41]; int f3fc; int unk400; int unk404; S2 *f408; int fn_004b7fe0(void); int fn_0050bd60(void); };
struct S2 { int fn_00470a60(void); };
struct S3 { int unk0[281]; int f464; int f468; };
struct S4 { virtual void vf0(void); virtual int vf1(int); };
struct S5 { int unk0; S6 *f4; };
struct S6 { int unk0; int f4; };
extern int g_0054d7d8;
extern S3 *g_005d2fa0;
int __stdcall fn_00527620(int, int);

int S1::fn_004b7fe0(void)
{
    S2 *v0;
    int v3;
    int v4;
    S4 *v5;
    S3 *v7;
    S5 *v8;

    this->f0 = (int)&g_0054d7d8;
    v0 = this->f408;
    if (v0) {
        v0->fn_00470a60();
    }
    v7 = g_005d2fa0;
    if (v7->f468) {
        do {
            v3 = this->f3fc;
            v4 = v7->f464;
            v5 = (S4 *)((int *)v4)[v3];
            if (!v5) {
                goto L004b8048;
            }
            v5->vf1(1);
            v7 = g_005d2fa0;
L004b8048:
            fn_00527620(this->f3fc, 1);
            v7 = g_005d2fa0;
        } while (v7->f468 != 0);
    }
    v8 = this->f354;
    if (v8) {
        ((int (__stdcall *)(int))v8->f4->f4)(1);
    }
    return this->fn_0050bd60();
}
