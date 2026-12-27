// 0x00423230 OPEN flags=/O2 size=351
// OPEN: DIFFERENT size differs: the object's function "?fn_00423230@S2@@QAEPAU1@H@Z" is 304 bytes, declared 351; DISTANCE order=48 size=47 slots=6 regs_local=18 regs_eval=8 bytes=243
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[19]; int f4c; int f50; int unk54; int unk58; int f5c; };
struct S2 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; S2 *fn_00423230(int); };
struct S3 { int unk0[87]; S4 *f15c; };
struct S4 { int unk0[213]; S5 *f354; };
struct S5 { int fn_00446c90(int); };
extern int g_00541cf0;
extern int g_00541d28;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern S3 *g_005d2fa0;
int fn_00406250(int, int);
int __stdcall fn_00527620(int, int);

S2 *S2::fn_00423230(int p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    S1 *v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    S3 *v17;
    S4 *v18;
    S5 *v19;
    int v20;

L00423230:
    v0 = g_00541d94;
    v1 = ((int (*)(void))v0)();
    v2 = g_00541d28;
    p1 = v1;
    v3 = ((int (__stdcall *)(int, int))v2)(0x30, 0);
    v4 = ((int (__stdcall *)(int, int))v2)(0x31, 0);
    if (v4 != 0) {
        goto L0042326b;
    }
L00423267:
    if (!v3) {
        v6 = v1;
        goto L00423285;
    }
L0042326b:
    ((int (__stdcall *)(int, int))g_00541d30)(v3, v4);
    ((int (*)(void))g_00541cf0)();
    v5 = ((int (*)(void))v0)();
    p1 = v5;
    v6 = v5;
L00423285:
    v7 = g_00541d98;
    if (!((char (__stdcall *)(int, int))v7)(0, 0)) {
        goto L004232a7;
    }
L00423297:
    if (((char (__stdcall *)(int, int))v7)(0, 0) != 1) {
        goto L00423387;
    }
L004232a7:
    v8 = ((S1 * (*)(void))v0)();
    v9 = v8->f50;
    v10 = v9 - 1;
    if (v10 < 0) {
        goto L00423374;
    }
    v11 = v10;
L004232bc:
    v12 = v8->f4c;
    v13 = ((int *)v12)[v11];
    if (this->f24 != 0) {
        goto L004232ec;
    }
L004232cd:
    v14 = ((int (__stdcall *)(int, int))v7)(0, 0);
    v15 = v14 & 0xff;
    if (v15 == 0x2e) {
        goto L0042336d;
    }
L004232e3:
    if (v15 == 0x2d) {
        goto L0042336d;
    }
L004232ec:
    v16 = this->f24;
    if (v16 == 1) {
        goto L004232fd;
    }
L004232f8:
    if (v16 != 2) {
        goto L00423330;
    }
L004232fd:
    if ((((int (__stdcall *)(int, int))v7)(0, 0) & 0xff) != 0x1d) {
        goto L00423330;
    }
L0042330f:
    v17 = g_005d2fa0;
    v18 = v17->f15c;
    if (!v18) {
        goto L00423330;
    }
L0042331f:
    v19 = v18->f354;
    if (!v19) {
        goto L00423330;
    }
L00423329:
    v19->fn_00446c90(0x26);
L00423330:
    if (!((char (__stdcall *)(int, int))v7)(7, 0)) {
        goto L00423354;
    }
L0042333c:
    if (!((char (__stdcall *)(int, int))v7)(8, 0)) {
        goto L00423354;
    }
L00423348:
    ((int (__stdcall *)(int, int))g_00541d9c)(8, 0);
L00423354:
    fn_00406250(p1, v13);
    fn_00527620(v11, 1);
L0042336d:
    v11 -= 1;
    if (v11 >= 0) {
        goto L004232bc;
    }
L00423374:
    v8->f5c = 0;
    ((int (__stdcall *)(int, int))g_00541d9c)(0x32, 0);
L00423387:
    return this;
}
