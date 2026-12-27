// 0x00425760 OPEN flags=/O2 size=1241
// OPEN: DIFFERENT size differs: the object's function "?fn_00425760@S9@@QAEHXZ" is 1040 bytes, declared 1241; DISTANCE order=347 size=201 slots=0 regs_local=33 regs_eval=28 bytes=833
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
typedef struct S11 S11;
typedef struct S12 S12;
typedef struct S13 S13;
typedef struct S14 S14;
struct S1 { S4 *f0; int f4; };
struct S2 { S4 *f0; int f4; };
struct S3 { int unk0[86]; S13 *f158; };
struct S4 { int fn_00425c40(S9 *, int, int, int); int fn_00426210(S9 *, int); };
struct S5 { S4 *f0; int f4; };
struct S6 { S4 *f0; int unk4; };
struct S7 { int unk0[86]; S14 *f158; };
struct S8 { int unk0; int unk4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
struct S9 { int unk0; int unk4; S11 *f8; int unkc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int unk30; int unk34; int f38; int unk3c; int unk40; int f44; unsigned char f48; char unk49; short unk4a; int f4c; unsigned char f50; int fn_00425760(void); };
struct S10 { int unk0[114]; int f1c8; int unk1cc[189]; int f4c0; int unk4c4; int f4c8; S11 *fn_005086e0(void); };
struct S11 { int fn_00525000(void); };
struct S12 { int unk0[58]; int fe8; };
struct S13 { int unk0[41]; int fa4; };
struct S14 { int unk0[41]; int fa4; };
extern int g_00541ce0;
extern int g_00541cfc;
extern int g_00541d08;
extern int g_00541d18;
extern int g_00541d28;
extern int g_00541d94;
extern int g_00541d98;
extern S10 *g_005d2fa0;
int fn_00427350(S2 *);
int fn_00427490(int, int);
int fn_004a93f0(int, int, int, int, int, int, char);
int fn_004a9480(int, int, int, int, int, char);
S12 *fn_005027a0(void);
int fn_00503e30(void);
int fn_00519780(void);
S4 *fn_005272b0(int);
int fn_00527626(void);
int fn_0052762c(void);
int __stdcall fn_005277e8(int, int);
int __stdcall fn_005277ee(int, S8 *);

int S9::fn_00425760(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S10 *v5;
    S10 *v6;
    S10 *v7;
    S10 *v8;
    S10 *v9;
    int v10;
    S10 *v11;
    int v12;
    int v13;
    S11 *v14;
    unsigned char v15;
    unsigned char v16;
    int v17;
    int v18;
    int v19;
    unsigned char v20;
    S1 *v21;
    int v22;
    S4 *v23;
    int v24;
    int v25;
    S5 *v26;
    S4 *v27;
    int v28;
    int v29;
    int v30;
    int v31;
    S4 *v32;
    S4 *v33;
    S4 *v34;
    int v35;
    S6 loc56;
    S2 loc48;
    S2 loc40;
    S8 loc32;

L00425760:
    v0 = g_00541d94;
    v1 = 0;
    ((int (*)(void))v0)();
    if (!this->f28) {
        goto L004257a9;
    }
L0042579a:
    v2 = this->f2c;
    v4 = g_00541d98;
    goto L004257c0;
L004257a9:
    v3 = g_00541d98;
    v2 = ((int (__stdcall *)(int, int))v3)(0x19, 0) & 0xff;
    v4 = v3;
L004257c0:
    v5 = g_005d2fa0;
    if (!fn_005027a0()->fe8) {
        v6 = v5;
        goto L004257ef;
    }
L004257d5:
    if (v5->f4c0 != 0) {
        v7 = v5;
        goto L004257f9;
    }
L004257df:
    v5->f4c8 = 0;
    v6 = g_005d2fa0;
L004257ef:
    if (!v6->f4c0) {
        v9 = v6;
        goto L0042581a;
    }
    v7 = v6;
L004257f9:
    if (this->f8 != v7->fn_005086e0()) {
        goto L0042580a;
    }
L00425803:
    if (!this->f1c) {
        goto L0042582b;
    }
L0042580a:
    v8 = g_005d2fa0;
    if (v8->f4c0 != 0) {
        goto L00425865;
    }
    v9 = v8;
L0042581a:
    if (this->f8 != v9->fn_005086e0()) {
        goto L00425865;
    }
L00425824:
    if (!this->f1c) {
        goto L00425865;
    }
L0042582b:
    v10 = ((int (__stdcall *)(int, int))v4)(0, 0);
    v11 = g_005d2fa0;
    v12 = v10 & 0xff;
    v13 = v11->f1c8;
    if (!v13) {
        goto L00425852;
    }
L0042584a:
    if (!v12) {
        goto L00425857;
    }
L0042584e:
    if (v13 != 0) {
        goto L00425865;
    }
L00425852:
    if (v12 != 1) {
        goto L00425865;
    }
L00425857:
    v11->f4c8 = 1;
    this->f4c = 1;
L00425865:
    v14 = this->f8;
    if (!v14->fn_00525000()) {
        goto L00425be1;
    }
L00425877:
    if (!this->f50) {
        goto L00425be1;
    }
L00425882:
    v15 = 0;
    v16 = 0;
    v17 = v14->fn_00525000();
    ((int (__stdcall *)(int, int))v0)(0, 0);
    if (((char (*)(void))v4)() != 3) {
        goto L004258d2;
    }
L004258a5:
    v15 = 1;
    ((int (*)(void))v0)();
    v18 = g_00541d28;
    v19 = ((int (__stdcall *)(int, int))v18)(0x34, 0);
    if (v19 != 0) {
        goto L004258cd;
    }
L004258c2:
    if (!((int (__stdcall *)(int, int))v18)(0x35, v19)) {
        goto L004258da;
    }
L004258cd:
    v16 = 1;
L004258d2:
    v2 = 0;
L004258da:
    v20 = this->f48;
    if (!this->f38) {
        goto L00425900;
    }
L004258f1:
    fn_004a9480(v17, (int)this + 0x30, 1, v2, 0xea, v20);
    goto L00425911;
L00425900:
    fn_004a93f0(v17, this->f20, this->f24, 1, v2, 0xea, v20);
L00425911:
    this->f44 = 1;
    v21 = ((S1 * (__stdcall *)(S2 *))g_00541d18)(&loc48);
    v22 = g_00541cfc;
    v23 = v21->f0;
    loc40.f0 = v23;
    v24 = v21->f4;
    loc40.f4 = v24;
    ((S3 * (*)(void))v22)();
    if (!((int (__stdcall *)(int, int))g_00541d08)((int)v23 >> 4, v24 >> 4)) {
        goto L0042596b;
    }
L0042595e:
    fn_00427350(&loc40);
L0042596b:
    if (this->f38 != 0) {
        goto L00425b44;
    }
L00425976:
    ((int (__stdcall *)(S4 *, int, int, int, int))v22)(loc40.f0, loc40.f4, this->f20, this->f24, (int)this + 0x30);
    ((int (*)(void))g_00541ce0)();
    if (this->f38 != 0) {
        goto L00425a23;
    }
L004259a1:
    ((int (*)(void))g_00541d94)();
    v25 = g_00541d98;
    if (((char (__stdcall *)(int, int))v25)(0, 0) == 3) {
        goto L00425a05;
    }
L004259be:
    if (((char (__stdcall *)(int, int))v25)(0, 0) == 4) {
        goto L00425a05;
    }
L004259ca:
    if (!g_005d2fa0->f1c8) {
        goto L00425a00;
    }
L004259dd:
    fn_00503e30();
    this->f14 = 1;
    this->f18 = 1;
    return 1;
L00425a00:
    fn_00519780();
L00425a05:
    this->f14 = 1;
    this->f18 = 1;
    return 1;
L00425a23:
    v26 = ((S5 * (__stdcall *)(S6 *))g_00541d18)(&loc56);
    v27 = v26->f0;
    loc48.f0 = v27;
    v28 = v26->f4;
    loc48.f4 = v28;
    ((S7 * (*)(void))v22)();
    if (!((int (__stdcall *)(int, int))g_00541d08)((int)v27 >> 4, v28 >> 4)) {
        goto L00425a71;
    }
L00425a64:
    fn_00427350(&loc48);
L00425a71:
    fn_0052762c();
    ((int (__stdcall *)(S4 *, int, S4 *, int, S8 *))v22)(loc48.f0, loc48.f4, loc40.f0, loc40.f4, &loc32);
    ((int (*)(void))g_00541ce0)();
    if (loc32.f8 != 0) {
        goto L00425b24;
    }
L00425aad:
    ((int (*)(void))g_00541d94)();
    v29 = g_00541d98;
    if (((char (__stdcall *)(int, int))v29)(0, 0) == 3) {
        goto L00425af5;
    }
L00425aca:
    if (((char (__stdcall *)(int, int))v29)(0, 0) == 4) {
        goto L00425af5;
    }
L00425ad6:
    if (!g_005d2fa0->f1c8) {
        goto L00425af0;
    }
L00425ae9:
    fn_00503e30();
    goto L00425af5;
L00425af0:
    fn_00519780();
L00425af5:
    this->f14 = 1;
    this->f18 = 1;
    return fn_00527626();
L00425b24:
    fn_005277ee(0, &loc32);
    fn_00527626();
L00425b44:
    if (!v15) {
        goto L00425b5b;
    }
L00425b4c:
    if (!v16) {
        goto L00425b5b;
    }
L00425b54:
    v30 = (int)this + 0x30;
    v31 = 0x20;
    goto L00425b60;
L00425b5b:
    v30 = (int)this + 0x30;
    v31 = 0x10;
L00425b60:
    fn_00427490(v30, v31);
    fn_005277e8(0, 2);
    v32 = fn_005272b0(0x24);
    loc56.f0 = v32;
    loc32.f1c = 1;
    if (!v32) {
        goto L00425c21;
    }
L00425b95:
    v33 = fn_005272b0(0x44);
    loc48.f0 = v33;
    v1 = 1;
    if (!v33) {
        goto L00425bd0;
    }
L00425bb0:
    loc32.f1c = 1;
    v35 = v32->fn_00426210(this, v33->fn_00425c40(this, 0, v2, 0));
    goto L00425c23;
L00425bd0:
    loc32.f1c = 1;
    v35 = v32->fn_00426210(this, 0);
    goto L00425c23;
L00425be1:
    if (this->f38 <= 0) {
        goto L00425bf4;
    }
L00425be8:
    fn_005277e8(0, 2);
L00425bf4:
    v34 = fn_005272b0(0x44);
    loc48.f0 = v34;
    if (!v34) {
        goto L00425c21;
    }
L00425c0e:
    v35 = v34->fn_00425c40(this, 0, v2, 0);
    goto L00425c23;
L00425c21:
    v35 = 0;
L00425c23:
    this->f10 = v35;
    return v35;
}
