// 0x00508030 OPEN flags=/O2 size=548
// OPEN: DIFFERENT size differs: the object's function "?fn_00508030@S3@@QAEXHHH@Z" is 480 bytes, declared 548; DISTANCE order=98 size=68 slots=1 regs_local=37 regs_eval=8 bytes=401
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S4 *f4; int unk8; int fc; int unk10; int unk14; int unk18; int f1c; int unk20; int f24; };
struct S2 { int unk0[15]; int f3c; };
struct S3 { int unk0[85]; int f154; int unk158[46]; int f210; int unk214[136]; int f434; int f438; void fn_00508030(int, int, int); int fn_005084e0(void); int fn_00508650(S5 *); int fn_00508670(void); };
struct S4 { S4 *f0; int unk4; S5 *f8; };
struct S5 { int fn_00442b30(void); int fn_00442b40(void); };
extern int g_00541ba0;
extern int g_00541d94;
extern int g_00541d98;
int __stdcall fn_00507eb0(S1 *);
int __stdcall fn_00527638(S5 *);
S4 *__stdcall fn_0052764a(S5 *, int);
int __stdcall fn_00527656(S4 *);
int fn_00527794(void);
int __stdcall fn_005277a0(int);

void S3::fn_00508030(int p1, int p2, int p3)
{
    S3 *v0;
    S4 *v1;
    S4 *v2;
    S4 *v3;
    S4 *v4;
    S4 *v5;
    int v6;
    unsigned char v7;
    S4 *v8;
    int v9;
    int v10;
    int v11;
    S4 *v12;
    S4 *v13;
    S4 *v14;
    S5 *v15;
    S2 *v16;
    int v17;
    int v18;
    int v19;
    unsigned char v20;
    S3 *v21;
    S1 loc40;

L00508030:
    v0 = this;
    fn_005277a0(0xa);
    ((int (__stdcall *)(int, S1 *))g_00541ba0)(p2, &loc40);
    v1 = loc40.f4;
    if (!v1) {
        v5 = v1;
        goto L005080ac;
    }
    v2 = v1;
    v3 = v1;
L00508085:
    v4 = v3->f0;
    if (this->fn_00508650(v3->f8) != 0) {
        goto L005080a2;
    }
L00508098:
    fn_00527656(v2);
L005080a2:
    if (v4 != 0) {
        v2 = v4;
        v3 = v4;
        goto L00508085;
    }
L005080a8:
    v5 = loc40.f4;
L005080ac:
    v6 = loc40.fc;
    v7 = v6 > 0;
    if (p1 != 0) {
        v8 = v5;
        goto L005080da;
    }
L005080bf:
    if (!p3) {
        goto L005080cf;
    }
L005080c7:
    if (!v7) {
        goto L0050822e;
    }
L005080cf:
    this->fn_00508670();
    v8 = loc40.f4;
L005080da:
    if (!v7) {
        goto L0050822e;
    }
L005080e2:
    v9 = this->f210;
    if (v9 != 0) {
        v11 = v9;
        v12 = v8;
        goto L00508102;
    }
L005080ec:
    v10 = fn_00507eb0(&loc40);
    this->f438 = v10;
    v11 = v10;
    v12 = loc40.f4;
L00508102:
    if (this->f438 != -1) {
        goto L00508118;
    }
L0050810f:
    loc40.f24 = -1;
    goto L00508236;
L00508118:
    p2 = !this->f434;
    if (!v12) {
        v21 = this;
        goto L00508215;
    }
    v13 = v12;
L00508133:
    v14 = v13->f0;
    v15 = v13->f8;
    v16 = ((S2 * (*)(void))g_00541d94)();
    v17 = ((int (__stdcall *)(int, int))g_00541d98)(0, 0);
    v18 = v17 & 0xff;
    v19 = v0->f438;
    if (v19 == v16->f3c) {
        goto L0050818b;
    }
L00508169:
    if (v18 != 8) {
        goto L00508173;
    }
L0050816e:
    if (v19 == 0x64) {
        goto L0050818b;
    }
L00508173:
    if (v18 != 9) {
        goto L0050817d;
    }
L00508178:
    if (v19 == 0x65) {
        goto L0050818b;
    }
L0050817d:
    if (v18 != 0xd) {
        goto L00508209;
    }
L00508186:
    if (v19 != 0x66) {
        goto L00508209;
    }
L0050818b:
    if (!v15->fn_00442b30()) {
        goto L005081d9;
    }
L00508196:
    if (p3 != 0) {
        goto L00508209;
    }
L0050819e:
    v20 = (int)v15 == v0->f434;
    p2 = v20;
    if (!v20) {
        goto L005081bf;
    }
L005081b5:
    v0->f434 = 0;
L005081bf:
    fn_00527656(fn_0052764a(v15, 0));
    goto L00508202;
L005081d9:
    if (!v18) {
        goto L005081e2;
    }
L005081dd:
    if (v18 != 1) {
        goto L005081f2;
    }
L005081e2:
    if ((unsigned char)((char (__stdcall *)(int, int))g_00541d98)(1, 0) <= 60) {
        goto L00508209;
    }
L005081f2:
    fn_00527638(v15);
L00508202:
    v15->fn_00442b40();
L00508209:
    if (v14 != 0) {
        v13 = v14;
        goto L00508133;
    }
L00508211:
    v21 = v0;
L00508215:
    if (p2 != 0) {
        goto L00508227;
    }
L0050821d:
    if (v21->f434 != 0) {
        goto L0050822e;
    }
L00508227:
    v21->fn_005084e0();
L0050822e:
L00508236:
    fn_00527794();
    return;
}
