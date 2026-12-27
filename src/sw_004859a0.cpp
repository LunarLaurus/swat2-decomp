// 0x004859a0 OPEN flags=/O2 size=124
// OPEN: DIFFERENT byte 1 (address 0x004859a1) differs; DISTANCE order=25 size=0 slots=0 regs_local=1 regs_eval=11 bytes=101
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S4 *f0; };
struct S2 { int unk0; S1 *f4; int f8; };
struct S3 { int unk0[244]; int f3d0; int f3d4; };
struct S4 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_00541ac4;
extern S3 *g_005d2fa0;
int __stdcall fn_00527614(int, S4 *);

char __stdcall fn_004859a0(int p1, S2 *p2, int p3)
{
    S3 *v0;
    int v1;
    int v2;
    int v3;
    S3 *v4;
    int v5;
    int v6;
    S4 *v7;
    int v8;
    int v9;
    S1 *v10;
    int v11;
    int v12;

L004859a0:
    v0 = g_005d2fa0;
    v1 = v0->f3d4;
    v2 = v1;
    if (v1 <= 0) {
        goto L00485a15;
    }
L004859b8:
    v3 = g_00541ac4;
    v4 = v0;
    v5 = 0;
    goto L004859cd;
L004859c7:
    v4 = g_005d2fa0;
L004859cd:
    v6 = v4->f3d0;
    v7 = (S4 *)((int *)v6)[v5];
    if (v7->f20 != ((int (*)(void))v3)()) {
        goto L00485a09;
    }
L004859dd:
    if (v7->f8 != p1) {
        goto L00485a09;
    }
L004859e8:
    v8 = p2->f8;
    if (v8 <= 0) {
        goto L00485a00;
    }
L004859f1:
    v9 = 0;
    v10 = p2->f4;
L004859f4:
    if (v7 == v10->f0) {
        goto L00485a00;
    }
L004859f8:
    v11 = v9 + 1;
    if (v11 < v8) {
        v9 = v11;
        v10 = (S1 *)((int)v10 + 4);
        goto L004859f4;
    }
L00485a00:
    fn_00527614(v8, v7);
L00485a09:
    v5 += 1;
    if (v5 < v2) {
        goto L004859c7;
    }
L00485a12:
L00485a15:
    return 0;
}
