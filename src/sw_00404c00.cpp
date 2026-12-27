// 0x00404c00 OPEN flags=/O2 size=366
// OPEN: DIFFERENT size differs: the object's function "?fn_00404c00@@YAXH@Z" is 288 bytes, declared 366; DISTANCE order=119 size=78 slots=1 regs_local=15 regs_eval=4 bytes=229
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0[15]; int f3c; };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { int unk0; int unk4; int f8; };
struct S4 { int unk0[87]; int f15c; int unk160[92]; int f2d0; int unk2d4[15]; int f310; int unk314; int unk318; int unk31c; int unk320; int unk324; int unk328; int unk32c; int f330; int unk334; int unk338; int unk33c; int unk340; int unk344; int unk348; int unk34c; int f350; int unk354[31]; int f3d0; S1 *fn_00507350(int); };
struct S5 { int unk0; S6 *f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
struct S6 { unsigned short f0; };
extern int g_00541d94;
extern S4 *g_005d2fa0;
int __stdcall fn_00527602(int, short);
int __stdcall fn_00527644(int, int);
int __stdcall fn_0052764a(int, int);

void fn_00404c00(int p1)
{
    S1 *v0;
    int v1;
    S4 *v2;
    int v3;
    S5 *v4;
    int v5;
    int v6;
    S4 *v7;
    int v8;
    int v9;
    int v10;
    S6 *v11;
    S6 *v12;
    int v13;
    unsigned short v14;
    int v15;

L00404c00:
    v0 = ((S1 * (*)(void))g_00541d94)();
    v1 = v0->f3c;
    if (v1 == -1) {
        goto L00404d66;
    }
L00404c1f:
    v2 = g_005d2fa0;
    v3 = v2->f3d0;
    v4 = (S5 *)((int *)v3)[v1];
    if (v0 != v2->fn_00507350(0x63)) {
        goto L00404c92;
    }
L00404c39:
    if (!fn_0052764a(p1, 0)) {
        goto L00404c7c;
    }
L00404c50:
    if (!v5) {
        goto L00404c7c;
    }
L00404c58:
    fn_00527602(((S2 *)(g_005d2fa0->f15c + 0x2e0))->f8, v4->f4->f0);
L00404c7c:
    fn_00527644(0, 1);
    return;
L00404c92:
    v6 = v4->f8;
    if (v6 <= 0) {
        goto L00404d66;
    }
L00404c9f:
    v7 = g_005d2fa0;
    v8 = v4->f1c;
    v9 = 0;
L00404cac:
    v10 = v4->f20;
    if (!v8) {
        goto L00404cda;
    }
L00404cb7:
    v11 = v4->f4;
    if (!v10) {
        goto L00404ccc;
    }
L00404cbe:
    v13 = v7->f2d0;
    v14 = ((short *)v11)[v9];
    goto L00404cfb;
L00404ccc:
    v13 = v7->f350;
    v14 = ((short *)v11)[v9];
    goto L00404cfb;
L00404cda:
    v12 = v4->f4;
    if (!v10) {
        goto L00404cef;
    }
L00404ce1:
    v13 = v7->f310;
    v14 = ((short *)v12)[v9];
    goto L00404cfb;
L00404cef:
    v13 = v7->f330;
    v14 = ((short *)v12)[v9];
L00404cfb:
    if (((int *)v13)[v14] == (int)v0) {
        goto L00404d0f;
    }
L00404d02:
    v9 += 1;
    if (v9 < v6) {
        goto L00404cac;
    }
L00404d07:
    return;
L00404d0f:
    if (!fn_0052764a(p1, 0)) {
        goto L00404d51;
    }
L00404d25:
    if (!v5) {
        goto L00404d51;
    }
L00404d2d:
    fn_00527602(((S3 *)(g_005d2fa0->f15c + 0x2e0))->f8, ((short *)v4->f4)[v9]);
L00404d51:
    fn_00527644(v9, 1);
    return;
L00404d66:
    return;
}
