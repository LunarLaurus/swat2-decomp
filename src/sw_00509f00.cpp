// 0x00509f00 OPEN flags=/O2 size=332
// OPEN: DIFFERENT size differs: the object's function "?fn_00509f00@S3@@QAEXXZ" is 320 bytes, declared 332; DISTANCE order=56 size=12 slots=6 regs_local=17 regs_eval=3 bytes=235
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0[15]; int f3c; };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { int unk0[130]; S4 *f208; int unk20c; int f210; int unk214[136]; S5 *f434; int unk438[34]; int f4c0; int unk4c4; int f4c8; int fn_00507d60(S1 *); void fn_00509f00(void); S1 *fn_0050aa50(S1 *, S2 *); };
struct S4 { S4 *f0; int unk4; S5 *f8; };
struct S5 { int fn_00442aa0(int); };
struct S6 { int fn_0045b170(S1 *); };
struct S7 { int unk0[244]; int f3d0; };
extern int g_00541d94;
extern int g_00541d98;
extern S6 *g_005d23ec;
extern S7 *g_005d2fa0;

void S3::fn_00509f00(void)
{
    S3 *v0;
    int v1;
    S1 *v2;
    int v3;
    S2 *v4;
    S1 *v5;
    int v6;
    S1 *v7;
    S4 *v8;
    S4 *v9;
    S1 *v10;
    S1 *v11;
    int v12;
    S4 *v13;
    S4 *v14;
    S5 *v15;
    S1 *v16;
    S3 *v17;

L00509f00:
    v0 = this;
    if (!this->f434) {
        goto L0050a03a;
    }
L00509f1b:
    v1 = g_00541d94;
    v2 = ((S1 * (*)(void))v1)();
    v3 = ((int (__stdcall *)(int, int))g_00541d98)(0, 0);
    if (!(v3 & 0xff)) {
        goto L00509f41;
    }
L00509f38:
    if ((v3 & 0xff) != 1) {
        goto L0050a03a;
    }
L00509f41:
    v4 = (S2 *)((int *)g_005d2fa0->f3d0)[v2->f3c];
    if (!((S2 *)((int *)g_005d2fa0->f3d0)[v2->f3c])->f8) {
        goto L0050a03a;
    }
L00509f62:
    if (((S2 *)((int *)g_005d2fa0->f3d0)[v2->f3c])->f8 == 1) {
        goto L0050a03a;
    }
L00509f6b:
    v5 = this->fn_0050aa50(v2, (S2 *)((int *)g_005d2fa0->f3d0)[v2->f3c]);
    if (this->f210 <= 1) {
        goto L0050a042;
    }
L00509f85:
    v6 = 0;
    v7 = v5;
L00509f8d:
    if (!this->f208) {
        goto L00509fb2;
    }
    v8 = this->f208;
L00509f97:
    v9 = v8->f0;
    if (((S1 * (*)(void))v1)() == v7) {
        goto L00509faa;
    }
L00509fa4:
    if (v9 != 0) {
        v8 = v9;
        goto L00509f97;
    }
L00509fa8:
    goto L00509fb2;
L00509faa:
    v6 = 1;
L00509fb2:
    if (v6 != 0) {
        v11 = v7;
        goto L00509fd1;
    }
L00509fba:
    v10 = this->fn_0050aa50(v7, v4);
    if (!v6) {
        v7 = v10;
        goto L00509f8d;
    }
    v11 = v10;
L00509fd1:
    if (!this->f208) {
        goto L0050a022;
    }
L00509fdb:
    v12 = v1;
    v13 = this->f208;
    goto L00509fe3;
L00509fdd:
    v12 = g_00541d94;
    v13 = v14;
L00509fe3:
    v14 = v13->f0;
    v15 = v13->f8;
    v16 = ((S1 * (*)(void))v12)();
    if (v16 != v11) {
        goto L0050a015;
    }
L00509ff4:
    v15->fn_00442aa0(2);
    v0->f434 = v15;
    g_005d23ec->fn_0045b170(v16);
    goto L0050a01e;
L0050a015:
    v15->fn_00442aa0(1);
L0050a01e:
    if (v14 != 0) {
        goto L00509fdd;
    }
L0050a022:
    v17 = v0;
L0050a026:
    if (!v17->f4c0) {
        goto L0050a03a;
    }
L0050a030:
    v17->f4c8 = 1;
L0050a03a:
    return;
L0050a042:
    this->fn_00507d60(v5);
    v17 = this;
    goto L0050a026;
}
