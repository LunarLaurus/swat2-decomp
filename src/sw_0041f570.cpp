// 0x0041f570 OPEN flags=/O2 size=296
// OPEN: DIFFERENT size differs: the object's function "?fn_0041f570@S1@@QAEXXZ" is 192 bytes, declared 296; DISTANCE order=87 size=104 slots=0 regs_local=7 regs_eval=1 bytes=140
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S4 *f8; int unkc; int f10; void fn_0041f570(void); };
struct S2 { int fn_0041fd70(S1 *, int, int); int fn_00420160(S1 *, int, int); };
struct S3 { int fn_00512a40(int, int, int, int, int, int); };
struct S4 { char fn_00479ff0(void); };
extern int g_00541d94;
extern S3 *g_005d2fe0;
S2 *fn_005272b0(int);

void S1::fn_0041f570(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S2 *v5;
    S2 *v6;
    int v7;
    int v8;
    S2 *v9;
    int v10;
    S2 *v11;
    int v12;
    int v13;

L0041f570:
    v0 = 0;
    g_005d2fe0->fn_00512a40(((int (__stdcall *)(int, int, int, int, int))g_00541d94)(0x2afc, 1, 0, 1, 0), v1, v2, v3, v4, 0);
    if (!this->f8->fn_00479ff0()) {
        goto L0041f60f;
    }
L0041f5c1:
    v5 = fn_005272b0(0x1c);
    v6 = v5;
    v7 = 0;
    if (!v5) {
        goto L0041f5fa;
    }
L0041f5db:
    this->f10 = v5->fn_0041fd70(this, 0, 0);
    return;
L0041f5fa:
    this->f10 = 0;
    return;
L0041f60f:
    v9 = fn_005272b0(0x1c);
    v10 = (int)v9;
    v7 = 1;
    if (!v9) {
        goto L0041f682;
    }
L0041f62c:
    v11 = fn_005272b0(0x1c);
    v12 = (int)v11;
    v7 = 2;
    if (!v11) {
        goto L0041f659;
    }
L0041f64b:
    v13 = v11->fn_0041fd70(this, 0, 0);
    goto L0041f65b;
L0041f659:
    v13 = 0;
L0041f65b:
    v7 = 1;
    this->f10 = v9->fn_00420160(this, v13, 0);
    return;
L0041f682:
    this->f10 = 0;
    return;
}
