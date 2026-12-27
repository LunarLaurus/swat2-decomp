// 0x0050e100 OPEN flags=/O2 size=709
// OPEN: DIFFERENT size differs: the object's function "?fn_0050e100@S1@@QAEPAU1@PAUS2@@@Z" is 656 bytes, declared 709; DISTANCE order=40 size=53 slots=0 regs_local=0 regs_eval=0 bytes=403
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S1 *fn_0050e100(S2 *); int fn_0050e8d0(void); };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { int unk0[244]; int f3d0; };
extern int g_005d25b0;
extern S3 *g_005d2fa0;
int __stdcall fn_0050e3d0(int, int, int);
int __stdcall fn_00527614(int, int);

S1 *S1::fn_0050e100(S2 *p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;

    v0 = this->fn_0050e8d0();
    fn_0050e3d0(8, 6, v0);
    fn_0050e3d0(0x14, 7, v0);
    fn_00527614(p1->f8, ((int *)g_005d2fa0->f3d0)[v0]);
    v1 = this->fn_0050e8d0();
    fn_0050e3d0(0x17, 6, v1);
    fn_0050e3d0(0x35, 7, v1);
    fn_00527614(p1->f8, ((int *)g_005d2fa0->f3d0)[v1]);
    if (g_005d25b0) {
        v2 = this->fn_0050e8d0();
        fn_0050e3d0(0x1b, 6, v2);
        fn_0050e3d0(0x12, 7, v2);
        fn_00527614(p1->f8, ((int *)g_005d2fa0->f3d0)[v2]);
        if (g_005d25b0 == 1) {
            goto L0050e3bf;
        }
        v3 = this->fn_0050e8d0();
        fn_0050e3d0(0x42, 6, v3);
        fn_0050e3d0(0x41, 7, v3);
        fn_00527614(p1->f8, ((int *)g_005d2fa0->f3d0)[v3]);
        if (g_005d25b0 != 2) {
            v4 = this->fn_0050e8d0();
            fn_0050e3d0(0x33, 6, v4);
            fn_0050e3d0(0x55, 7, v4);
            fn_00527614(p1->f8, ((int *)g_005d2fa0->f3d0)[v4]);
            if (g_005d25b0 == 3) {
                goto L0050e3bf;
            }
            v5 = this->fn_0050e8d0();
            fn_0050e3d0(0x38, 6, v5);
            fn_0050e3d0(2, 7, v5);
            fn_00527614(p1->f8, ((int *)g_005d2fa0->f3d0)[v5]);
            if (g_005d25b0 == 4) {
                goto L0050e3bf;
            }
            v6 = this->fn_0050e8d0();
            fn_0050e3d0(0x46, 6, v6);
            fn_0050e3d0(0x52, 7, v6);
            fn_00527614(p1->f8, ((int *)g_005d2fa0->f3d0)[v6]);
            if (g_005d25b0 == 5) {
                goto L0050e3bf;
            }
            v7 = this->fn_0050e8d0();
            fn_0050e3d0(0x1c, 6, v7);
            fn_0050e3d0(0x25, 7, v7);
            fn_00527614(p1->f8, ((int *)g_005d2fa0->f3d0)[v7]);
            if (g_005d25b0 == 6) {
                goto L0050e3bf;
            }
            v8 = this->fn_0050e8d0();
            fn_0050e3d0(0x60, 6, v8);
            fn_0050e3d0(0x4b, 7, v8);
            fn_00527614(p1->f8, ((int *)g_005d2fa0->f3d0)[v8]);
            if (g_005d25b0 == 7) {
                goto L0050e3bf;
            }
            v9 = this->fn_0050e8d0();
            fn_0050e3d0(0x2d, 6, v9);
            fn_0050e3d0(0x2f, 7, v9);
            fn_00527614(p1->f8, ((int *)g_005d2fa0->f3d0)[v9]);
        }
    }
L0050e3bf:
    ;
    return this;
}
