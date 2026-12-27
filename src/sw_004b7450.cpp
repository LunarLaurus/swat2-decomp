// 0x004b7450 OPEN flags=/O2 size=163
// OPEN: DIFFERENT size differs: the object's function "?fn_004b7450@S2@@QAEXXZ" is 96 bytes, declared 163; DISTANCE order=18 size=67 slots=0 regs_local=1 regs_eval=2 bytes=72
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { virtual void vf0(void); virtual int vf1(void); };
struct S2 { int f0; int unk4[212]; int f354; void fn_004b7450(void); int fn_0050bd60(void); };
struct S3 { int unk0[281]; S4 *f464; int f468; };
struct S4 { S5 *f0; };
struct S5 { virtual void vf0(void); virtual int vf1(int); };
extern int g_0054d778;
extern S3 *g_005d2fa0;
int __stdcall fn_00527620(int, int);

void S2::fn_004b7450(void)
{
    S4 *v2;
    S5 *v3;
    S3 *v5;
    int v6;

    this->f0 = (int)&g_0054d778;
    v5 = g_005d2fa0;
    if (v5->f468) {
        do {
            v2 = v5->f464;
            v3 = v2->f0;
            if (!v3) {
                goto L004b74a2;
            }
            v3->vf1(1);
            v5 = g_005d2fa0;
L004b74a2:
            fn_00527620(0, 1);
            v5 = g_005d2fa0;
        } while (v5->f468 != 0);
    }
    v6 = this->f354;
    if (v6) {
        ((S1 *)(v6 + 4))->vf1();
    }
    this->fn_0050bd60();
}
