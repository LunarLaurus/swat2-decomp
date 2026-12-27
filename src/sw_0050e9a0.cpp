// 0x0050e9a0 OPEN flags=/O2 size=140
// OPEN: DIFFERENT size differs: the object's function "?fn_0050e9a0@@YAXXZ" is 128 bytes, declared 140; DISTANCE order=14 size=12 slots=0 regs_local=0 regs_eval=5 bytes=68
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[254]; int f3f8; int f3fc; int unk400; int unk404; int unk408; int f40c; int f410; };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
extern S1 *g_005d2fa0;
int __stdcall fn_00527620(int, int);

void fn_0050e9a0(void)
{
    int v3;
    S1 *v0;
    int v2;
    S1 *v4;
    int v5;
    S2 *v6;
    S1 *v8;
    int v9;
    S1 *v12;
    int v13;
    S3 *v14;

    v0 = g_005d2fa0;
    v2 = v0->f3fc - 1;
    while (v2 > -1) {
        v4 = g_005d2fa0;
        v5 = v4->f3f8;
        v6 = (S2 *)((int *)v5)[v2];
        if (v6) {
            v6->vf1(1);
        }
        fn_00527620(v2, 1);
        v2 = v2 - 1;
    }
    v8 = g_005d2fa0;
    v9 = v8->f410;
    v3 = v9 - 1;
    for (; v3 > -1; v3 = v3 - 1) {
        v12 = g_005d2fa0;
        v13 = v12->f40c;
        v14 = (S3 *)((int *)v13)[v3];
        if (v14) {
            v14->vf1(1);
        }
        fn_00527620(v3, 1);
    }
}
