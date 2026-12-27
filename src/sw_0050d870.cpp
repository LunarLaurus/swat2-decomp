// 0x0050d870 OPEN flags=/O2 size=495
// OPEN: DIFFERENT size differs: the object's function "?fn_0050d870@S2@@QAEXHHH@Z" is 368 bytes, declared 495; DISTANCE order=111 size=127 slots=0 regs_local=14 regs_eval=10 bytes=285
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S4 *f0; };
struct S2 { void fn_0050d870(int, int, int); int fn_0050da60(int); int fn_0050e100(int); };
struct S3 { int unk0[254]; int f3f8; int f3fc; int unk400; int unk404; int unk408; int f40c; int f410; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S5 { int unk0; S1 *f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
extern int g_00541918;
extern S3 *g_005d2fa0;
int fn_005275f0(void);
int __stdcall fn_005275f6(int, int);
int fn_005275fc(void);
int __stdcall fn_00527614(int, S4 *);
int __stdcall fn_00527ce6(S5 *);
extern "C" __declspec(dllimport) int rand(void);

void S2::fn_0050d870(int p1, int p2, int p3)
{
    S3 *v0;
    S3 *v2;
    int v3;
    int v4;
    S3 *v5;
    int v6;
    S4 *v7;
    int v8;
    S1 *v10;
    int v11;
    unsigned char v12;
    int v13;
    S3 *v16;
    int v17;
    int v18;
    S3 *v19;
    int v20;
    int v21;
    S4 *v22;
    int v23;
    int v24;
    S1 *v25;
    unsigned char v27;
    int v28;
    S5 *v29;
    S5 loc52;
    S5 loc32;

    fn_005275fc();
    loc32.f1c = 0;
    fn_005275fc();
    v0 = g_005d2fa0;
    if (v0->f3fc == 0) {
        this->fn_0050da60((int)v0 + 0x3f4);
        this->fn_0050e100((int)g_005d2fa0 + 0x408);
    }
    if (p1 != 2) {
        v28 = 0;
        if (p2 <= 0) {
            goto L0050da10;
        }
L0050d988:
        v16 = g_005d2fa0;
        v17 = v16->f3fc;
        v18 = rand();
        v19 = g_005d2fa0;
        v20 = loc32.f8;
        v21 = v19->f3f8;
        v22 = (S4 *)((int *)v21)[v18 % v17];
        if (v20 <= 0) {
            v27 = 0;
            goto L0050d9d5;
        }
        v23 = v22->f18;
        v25 = loc32.f4;
        for (v24 = 0; v24 < v20; v24 = v24 + 1, v25 = (S1 *)((int)v25 + 4)) {
            if (v23 != -1) {
                goto L0050d9d3;
            }
            if (v22 == v25->f0) {
                goto L0050d9d3;
            }
        }
        v27 = 0;
        goto L0050d9d5;
    }
    for (v13 = 0; v13 < p2; v13 = v13 + 1) {
        v2 = g_005d2fa0;
        v3 = v2->f410;
        v4 = rand();
        v5 = g_005d2fa0;
        v6 = v5->f40c;
        v7 = (S4 *)((int *)v6)[v4 % v3];
        v8 = loc52.f8;
        if (v8 <= 0) {
            v12 = 0;
            goto L0050d933;
        }
        v11 = 0;
        v10 = loc52.f4;
        while ((v7 != v10->f0) && (v7->f18 == -1) ? 1 : 0) {
            v11 = v11 + 1;
            if (v11 < v8) {
                v10 = (S1 *)((int)v10 + 4);
            } else {
                v12 = 0;
                goto L0050d933;
            }
        }
        v12 = 1;
L0050d933:
        if (v12 != 0) {
            goto L0050d955;
        }
        if (v7->f18 == -1) {
            v7->f18 = 2;
            fn_00527614(loc52.f8, v7);
            goto L0050d956;
        }
L0050d955:
        v13 = v13 - 1;
L0050d956:
        ;
    }
    fn_005275f6(0, -1);
    v29 = &loc52;
    goto L0050da24;
L0050d9d3:
    v27 = 1;
L0050d9d5:
    if (v27 != 0) {
        goto L0050d9f7;
    }
    if (v22->f18 == -1) {
        v22->f18 = p1;
        fn_00527614(loc32.f8, v22);
        goto L0050d9fb;
    }
L0050d9f7:
    v28 = v28 - 1;
L0050d9fb:
    v28 = v28 + 1;
    if (v28 < p2) {
        goto L0050d988;
    }
L0050da10:
    fn_005275f6(0, -1);
    v29 = &loc32;
L0050da24:
    fn_00527ce6(v29);
    fn_005275f0();
    fn_005275f0();
}
