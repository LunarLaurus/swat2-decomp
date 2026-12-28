// 0x004bfa50 OPEN flags=/O2 size=1281
// OPEN: DIFFERENT size differs: the object's function "?fn_004bfa50@S2@@QAEHXZ" is 1120 bytes, declared 1281; DISTANCE order=104 size=161 slots=0 regs_local=19 regs_eval=14 bytes=748
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
class CGame;
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; int fn_00527614(int, S6 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[213]; S5 *f354; int unk358[37]; int f3ec; int f3f0; int f3f4; int unk3f8; int unk3fc; int unk400; S6 *f404; S6 *f408; S6 *f40c; int unk410; int unk414; int unk418; int f41c; int f420; int f424; int f428; int fn_004bfa50(void); int fn_004bff60(void); int fn_0050c120(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[110]; int f1b8; int unk1bc[171]; int f468; int unk46c; int unk470; int f474; };
struct S4 { S5 *fn_00446220(void); S6 *fn_00470860(void); S6 *fn_004e49f0(void); };
struct S5 { int fn_00445100(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int fn_004e4c90(int, int, int, int, int, int, int, int); int fn_004e4d40(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { S4 *f0; int f4; int unk8; int fc; int fn_005275de(void); int fn_00527bc6(int, int, int, int, int, int, int); };
struct S8 { S9 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S9 { int unk0[31]; int f7c; };
extern int g_0057f5d0;
extern int g_005a1e98;
extern int g_005a1ed8;
extern int g_005a1f28;
extern int g_005a2f90;
extern int g_005a2fd0;
extern int g_005a3020;
extern int g_005c27b0;
extern int g_005d2980;
extern S3 *g_005d2fa0;
int fn_00406520(void);
int __stdcall fn_004861b0(S7 *);
int __stdcall fn_0050f7b0(int);
int fn_00510390(void);
S4 *fn_005272b0(int);
int __stdcall fn_005277d6(int);
int __stdcall fn_005279b0(int);
S8 *fn_00527a64(void);

int S2::fn_004bfa50(void)
{
    S3 *v0;
    int v1;
    S4 *v3;
    S5 *v4;
    S4 *v5;
    S6 *v6;
    int v7;
    S3 *v8;
    S1 *v9;
    int v10;
    S4 *v11;
    S6 *v12;
    int v13;
    S3 *v14;
    S1 *v15;
    int v16;
    S4 *v17;
    S6 *v18;
    int v19;
    S3 *v20;
    S1 *v21;
    int v22;
    S4 *v23;
    S6 *v24;
    S3 *v25;
    int v26;
    S4 *v27;
    S6 *v28;
    S3 *v29;
    S1 *v30;
    int v31;
    S4 *v32;
    S6 *v33;
    S3 *v34;
    int v35;
    S4 *v36;
    S6 *v37;
    S3 *v38;
    int v39;
    S7 loc16;

    v0 = g_005d2fa0;
    if (!v0->f1b8) {
        goto L004bfa8a;
    }
    v1 = ((class CGame *)v0)->IsPlayerHost();
    v0 = g_005d2fa0;
    goto L004bfa8f;
L004bfa8a:
    v1 = 1;
L004bfa8f:
    if (!v1) {
        goto L004bff03;
    }
    if (v0->f474 == 1) {
        goto L004bff03;
    }
    v3 = fn_005272b0(0xb0);
    loc16.f0 = v3;
    loc16.fc = 0;
    if (!v3) {
        goto L004bfacf;
    }
    v4 = v3->fn_00446220();
    goto L004bfad1;
L004bfacf:
    v4 = 0;
L004bfad1:
    loc16.fc = -1;
    this->f354 = v4;
    v4->fn_00445100(0x186);
    v5 = fn_005272b0(0x24);
    loc16.f0 = v5;
    loc16.fc = 1;
    if (!v5) {
        goto L004bfb06;
    }
    v6 = v5->fn_00470860();
    goto L004bfb08;
L004bfb06:
    v6 = 0;
L004bfb08:
    loc16.fc = -1;
    this->f404 = v6;
    if (!fn_00527a64()) {
        goto L004bfb29;
    }
    v7 = ((int (*)(void))fn_00527a64()->f0->f7c)();
    goto L004bfb2b;
L004bfb29:
    v7 = 0;
L004bfb2b:
    fn_005279b0(fn_004861b0(&loc16));
    loc16.fc = -1;
    (&loc16)->fn_005275de();
    this->f404->f18 = 8;
    this->f404->f1c = 0;
    v8 = g_005d2fa0;
    v9 = (S1 *)((int)v8 + 0x3cc);
    v10 = v9->f8;
    v9->fn_00527614(v10, this->f404);
    this->f3ec = v10;
    v11 = fn_005272b0(0x24);
    loc16.f0 = v11;
    if (!v11) {
        goto L004bfbb7;
    }
    v12 = v11->fn_00470860();
    goto L004bfbb9;
L004bfbb7:
    v12 = 0;
L004bfbb9:
    loc16.fc = -1;
    this->f408 = v12;
    if (!fn_00527a64()) {
        goto L004bfbda;
    }
    v13 = ((int (*)(void))fn_00527a64()->f0->f7c)();
    goto L004bfbdc;
L004bfbda:
    v13 = 0;
L004bfbdc:
    fn_005279b0(fn_004861b0(&loc16));
    loc16.fc = -1;
    (&loc16)->fn_005275de();
    this->f408->f18 = 8;
    this->f408->f1c = 0;
    v14 = g_005d2fa0;
    v15 = (S1 *)((int)v14 + 0x3cc);
    v16 = v15->f8;
    v15->fn_00527614(v16, this->f408);
    this->f3f0 = v16;
    v17 = fn_005272b0(0x24);
    loc16.f0 = v17;
    if (!v17) {
        goto L004bfc67;
    }
    v18 = v17->fn_00470860();
    goto L004bfc69;
L004bfc67:
    v18 = 0;
L004bfc69:
    loc16.fc = -1;
    this->f40c = v18;
    if (!fn_00527a64()) {
        goto L004bfc8a;
    }
    v19 = ((int (*)(void))fn_00527a64()->f0->f7c)();
    goto L004bfc8c;
L004bfc8a:
    v19 = 0;
L004bfc8c:
    fn_005279b0(fn_004861b0(&loc16));
    loc16.fc = -1;
    (&loc16)->fn_005275de();
    this->f40c->f18 = 8;
    this->f40c->f1c = 0;
    v20 = g_005d2fa0;
    v21 = (S1 *)((int)v20 + 0x3cc);
    v22 = v21->f8;
    v21->fn_00527614(v22, this->f40c);
    this->f3f4 = v22;
    v23 = fn_005272b0(0x1c4);
    loc16.f0 = v23;
    if (!v23) {
        goto L004bfd1c;
    }
    v24 = v23->fn_004e49f0();
    goto L004bfd1e;
L004bfd1c:
    v24 = 0;
L004bfd1e:
    loc16.fc = -1;
    fn_005277d6((int)&g_0057f5d0);
    v24->fn_004e4d40((int)&g_005d2980, 4);
    v24->fn_004e4c90((int)&g_005a2f90, 0x10, (int)&g_005c27b0, 0x173, (int)&g_005a2fd0, 1, (int)&g_005a3020, 0x3a);
    v25 = g_005d2fa0;
    v26 = v25->f468;
    ((S1 *)((int)v25 + 0x460))->fn_00527614(v26, v24);
    this->f41c = v26;
    v27 = fn_005272b0(0x1c4);
    loc16.f0 = v27;
    if (!v27) {
        goto L004bfdac;
    }
    v28 = v27->fn_004e49f0();
    goto L004bfdae;
L004bfdac:
    v28 = 0;
L004bfdae:
    loc16.fc = -1;
    v28->fn_004e4d40((int)&g_005d2980, 4);
    v28->fn_004e4c90((int)&g_005a1e98, 0x10, (int)&g_005c27b0, 0x173, (int)&g_005a1ed8, 1, (int)&g_005a1f28, 0x32);
    v29 = g_005d2fa0;
    v30 = (S1 *)((int)v29 + 0x460);
    v31 = v30->f8;
    v30->fn_00527614(v31, v28);
    this->f420 = v31;
    v32 = fn_005272b0(0x1c4);
    loc16.f0 = v32;
    if (v32) {
        v33 = v32->fn_004e49f0();
    } else {
        v33 = 0;
    }
    loc16.fc = -1;
    v33->fn_004e4d40((int)&g_005d2980, 4);
    v33->fn_004e4c90((int)&g_005a1e98, 0x10, (int)&g_005c27b0, 0x173, (int)&g_005a1ed8, 1, (int)&g_005a1f28, 0x32);
    v34 = g_005d2fa0;
    v35 = v34->f468;
    ((S1 *)((int)v34 + 0x460))->fn_00527614(v35, v33);
    this->f424 = v35;
    v36 = fn_005272b0(0x1c4);
    loc16.f0 = v36;
    if (!v36) {
        goto L004bfeab;
    }
    v37 = v36->fn_004e49f0();
    goto L004bfead;
L004bfeab:
    v37 = 0;
L004bfead:
    loc16.fc = -1;
    v37->fn_004e4d40((int)&g_005d2980, 4);
    v37->fn_004e4c90((int)&g_005a1e98, 0x10, (int)&g_005c27b0, 0x173, (int)&g_005a1ed8, 1, (int)&g_005a1f28, 0x32);
    v38 = g_005d2fa0;
    v39 = v38->f468;
    ((S1 *)((int)v38 + 0x460))->fn_00527614(v39, v37);
    this->f428 = v39;
L004bff03:
    this->fn_0050c120();
    this->fn_004bff60();
    fn_0050f7b0((&loc16)->fn_00527bc6(0x7cf, 6, 3, 0xe, 0x32, 0, -1));
    fn_00510390();
    return fn_00406520();
}
