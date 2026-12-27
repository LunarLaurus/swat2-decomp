// 0x0050f490 OPEN flags=/O2 size=303
// OPEN: DIFFERENT size differs: the object's function "?fn_0050f490@@YGXPAUS3@@@Z" is 288 bytes, declared 303; DISTANCE order=60 size=15 slots=0 regs_local=7 regs_eval=3 bytes=216
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
struct S3 { int unk0[15]; int f3c; };
struct S4 { int unk0[244]; int f3d0; S3 *fn_00507310(short); int fn_00507d60(S3 *); int fn_005086e0(void); S3 *fn_005086f0(void); int fn_00508710(S3 *); };
struct S5 { int unk0; int f4; int f8; };
struct S6 { int f0; int unk4; };
struct S7 { int f0; int unk4; };
extern int g_00541d18;
extern int g_00541d1c;
extern int g_00541d98;
extern S4 *g_005d2fa0;

void __stdcall fn_0050f490(S3 *p1)
{
    int v1;
    S3 *v2;
    S4 *v4;
    int v5;
    int v6;
    int v10;
    int v11;
    S5 *v12;
    int v13;
    S3 *v15;
    S1 *v16;
    S2 *v17;
    int v18;
    int v19;
    int v20;
    S3 *v22;
    S6 loc16;
    S7 loc8;

    v1 = g_005d2fa0->fn_005086e0();
    if (!v1) {
        goto L0050f5b5;
    }
    v2 = g_005d2fa0->fn_005086f0();
    if (p1 != v2) {
        goto L0050f5b5;
    }
    v4 = g_005d2fa0;
    v5 = v2->f3c;
    v6 = v4->f3d0;
    v12 = (S5 *)((int *)v6)[v5];
    v10 = v12->f8;
    if (v10 <= 1) {
        goto L0050f5b5;
    }
    p1 = 0;
    if (v10 <= 0) {
        v22 = 0;
        goto L0050f5a5;
    }
    v11 = g_00541d18;
    v13 = 0;
    v20 = 0xf423f;
    goto L0050f510;
    do {
L0050f510:
        v15 = g_005d2fa0->fn_00507310(((short *)v12->f4)[v13]);
        if (v15 == v2) {
            goto L0050f594;
        }
        if (((char (__stdcall *)(int, int))g_00541d98)(0x18, 0) != 0) {
            goto L0050f594;
        }
        if (((char (__stdcall *)(int, int))g_00541d98)(0x16, 0) != 0) {
            goto L0050f594;
        }
        if (!g_005d2fa0->fn_00508710(v15)) {
            goto L0050f594;
        }
        v16 = ((S1 * (__stdcall *)(int))v11)((int)&loc16);
        v17 = ((S2 * (__stdcall *)(int, int, int))v11)((int)&loc8, v16->f0, v16->f4);
        v18 = ((int (*)(int, int))g_00541d1c)(v17->f0, v17->f4);
        if (v20 <= v18) {
            goto L0050f594;
        }
        v19 = (int)v15;
        v20 = v18;
L0050f594:
        v13 += 1;
    } while (v13 < v10);
L0050f5a5:
    if (!v22) {
        goto L0050f5b5;
    }
    g_005d2fa0->fn_00507d60(v22);
L0050f5b5:
    ;
}
