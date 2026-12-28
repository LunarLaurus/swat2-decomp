// 0x00477f40 OPEN flags=/O2 size=1678
// OPEN: DIFFERENT size differs: the object's function "?fn_00477f40@S2@@QAEXXZ" is 1472 bytes, declared 1678; DISTANCE order=130 size=206 slots=0 regs_local=2 regs_eval=17 bytes=965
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
struct S2 { int unk0[213]; S5 *f354; int unk358[37]; int f3ec; int f3f0; int f3f4; int f3f8; S6 *f3fc; S6 *f400; S6 *f404; S6 *f408; int f40c; int f410; int f414; int f418; int f41c; void fn_00477f40(void); int fn_004785d0(void); int fn_0050c120(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[110]; int f1b8; int unk1bc[171]; int f468; int unk46c; int unk470; int f474; };
struct S4 { S5 *fn_00446220(void); S6 *fn_00470860(void); S6 *fn_004e49f0(void); };
struct S5 { int fn_00445100(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int unk20[91]; int f18c; int fn_004e4c90(int, int, int, int, int, int, int, int); int fn_004e4d40(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { S4 *f0; int f4; int unk8; int fc; int fn_005275de(void); int fn_00527bc6(int, int, int, int, int, int, int); };
struct S8 { S9 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S9 { int unk0[31]; int f7c; };
extern int g_0057c468;
extern int g_0057c4a8;
extern int g_0057c6c0;
extern int g_0057d9c8;
extern int g_0057db90;
extern int g_0057eef0;
extern int g_0057ef30;
extern int g_0057efc8;
extern int g_0057f5d0;
extern int g_0057f5d8;
extern int g_0057f5e4;
extern int g_0057f5f0;
extern int g_0057f5fc;
extern int g_005c27b0;
extern int g_005d2478;
extern S3 *g_005d2fa0;
int fn_00406520(void);
int __stdcall fn_004861b0(S7 *);
int __stdcall fn_0050f7b0(int);
int fn_00510390(void);
S4 *fn_005272b0(int);
int __stdcall fn_005277d6(int);
int __stdcall fn_005279b0(int);
S8 *fn_00527a64(void);
void fn_00479170(void);
void fn_004791e0(void);
void fn_00479280(void);
void fn_00479320(void);

void S2::fn_00477f40(void)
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
    int v25;
    S3 *v26;
    S1 *v27;
    int v28;
    S4 *v29;
    S6 *v30;
    S3 *v31;
    int v32;
    S4 *v33;
    S6 *v34;
    S3 *v35;
    S1 *v36;
    int v37;
    S4 *v38;
    S6 *v39;
    S3 *v40;
    int v41;
    S4 *v42;
    S6 *v43;
    S3 *v44;
    int v45;
    S4 *v46;
    S6 *v47;
    S3 *v48;
    S1 *v49;
    int v50;
    S7 loc16;

    v0 = g_005d2fa0;
    if (!v0->f1b8) {
        goto L00477f7f;
    }
    v1 = ((class CGame *)v0)->IsPlayerHost();
    v0 = g_005d2fa0;
    goto L00477f81;
L00477f7f:
    v1 = 1;
L00477f81:
    if (!v1) {
        goto L00478580;
    }
    if (v0->f474 == 1) {
        goto L00478580;
    }
    v3 = fn_005272b0(0xb0);
    loc16.f0 = v3;
    loc16.fc = 0;
    if (!v3) {
        goto L00477fba;
    }
    v4 = v3->fn_00446220();
    goto L00477fbc;
L00477fba:
    v4 = 0;
L00477fbc:
    loc16.fc = -1;
    this->f354 = v4;
    v4->fn_00445100(0x185);
    v5 = fn_005272b0(0x24);
    loc16.f0 = v5;
    loc16.fc = 1;
    if (!v5) {
        goto L00477ff1;
    }
    v6 = v5->fn_00470860();
    goto L00477ff3;
L00477ff1:
    v6 = 0;
L00477ff3:
    loc16.fc = -1;
    this->f3fc = v6;
    if (!fn_00527a64()) {
        goto L00478014;
    }
    v7 = ((int (*)(void))fn_00527a64()->f0->f7c)();
    goto L00478016;
L00478014:
    v7 = 0;
L00478016:
    fn_005279b0(fn_004861b0(&loc16));
    loc16.fc = -1;
    (&loc16)->fn_005275de();
    this->f3fc->f18 = 8;
    this->f3fc->f1c = 0;
    v8 = g_005d2fa0;
    v9 = (S1 *)((int)v8 + 0x3cc);
    v10 = v9->f8;
    v9->fn_00527614(v10, this->f3fc);
    this->f3ec = v10;
    v11 = fn_005272b0(0x24);
    loc16.f0 = v11;
    if (v11) {
        v12 = v11->fn_00470860();
    } else {
        v12 = 0;
    }
    loc16.fc = -1;
    this->f400 = v12;
    if (!fn_00527a64()) {
        goto L004780c5;
    }
    v13 = ((int (*)(void))fn_00527a64()->f0->f7c)();
    goto L004780c7;
L004780c5:
    v13 = 0;
L004780c7:
    fn_005279b0(fn_004861b0(&loc16));
    loc16.fc = -1;
    (&loc16)->fn_005275de();
    this->f400->f18 = 8;
    this->f400->f1c = 0;
    v14 = g_005d2fa0;
    v15 = (S1 *)((int)v14 + 0x3cc);
    v16 = v15->f8;
    v15->fn_00527614(v16, this->f400);
    this->f3f0 = v16;
    v17 = fn_005272b0(0x24);
    loc16.f0 = v17;
    if (!v17) {
        goto L00478152;
    }
    v18 = v17->fn_00470860();
    goto L00478154;
L00478152:
    v18 = 0;
L00478154:
    loc16.fc = -1;
    this->f404 = v18;
    if (!fn_00527a64()) {
        goto L00478175;
    }
    v19 = ((int (*)(void))fn_00527a64()->f0->f7c)();
    goto L00478177;
L00478175:
    v19 = 0;
L00478177:
    fn_005279b0(fn_004861b0(&loc16));
    loc16.fc = -1;
    (&loc16)->fn_005275de();
    this->f404->f18 = 8;
    this->f404->f1c = 0;
    v20 = g_005d2fa0;
    v21 = (S1 *)((int)v20 + 0x3cc);
    v22 = v21->f8;
    v21->fn_00527614(v22, this->f404);
    this->f3f4 = v22;
    v23 = fn_005272b0(0x24);
    loc16.f0 = v23;
    if (v23) {
        v24 = v23->fn_00470860();
    } else {
        v24 = 0;
    }
    loc16.fc = -1;
    this->f408 = v24;
    if (fn_00527a64()) {
        v25 = ((int (*)(void))fn_00527a64()->f0->f7c)();
    } else {
        v25 = 0;
    }
    loc16.fc = 8;
    fn_005279b0(fn_004861b0(&loc16));
    loc16.fc = -1;
    (&loc16)->fn_005275de();
    this->f408->f18 = 8;
    this->f408->f1c = 0;
    v26 = g_005d2fa0;
    v27 = (S1 *)((int)v26 + 0x3cc);
    v28 = v27->f8;
    v27->fn_00527614(v28, this->f408);
    this->f3f8 = v28;
    v29 = fn_005272b0(0x1c4);
    loc16.f0 = v29;
    if (!v29) {
        goto L004782b3;
    }
    v30 = v29->fn_004e49f0();
    goto L004782b5;
L004782b3:
    v30 = 0;
L004782b5:
    loc16.fc = -1;
    fn_005277d6((int)&g_0057f5fc);
    v30->fn_004e4d40((int)&g_005d2478, 4);
    v30->fn_004e4c90((int)&g_0057c468, 0x10, (int)&g_005c27b0, 0x173, (int)&g_0057c4a8, 7, (int)&g_0057c6c0, 0x3a);
    v30->f18c = (int)fn_00479170;
    v31 = g_005d2fa0;
    v32 = v31->f468;
    ((S1 *)((int)v31 + 0x460))->fn_00527614(v32, v30);
    this->f40c = v32;
    v33 = fn_005272b0(0x1c4);
    loc16.f0 = v33;
    if (!v33) {
        goto L0047834d;
    }
    v34 = v33->fn_004e49f0();
    goto L0047834f;
L0047834d:
    v34 = 0;
L0047834f:
    loc16.fc = -1;
    fn_005277d6((int)&g_0057f5f0);
    v34->fn_004e4d40((int)&g_005d2478, 4);
    v34->fn_004e4c90((int)&g_0057c468, 0x10, (int)&g_005c27b0, 0x173, (int)&g_0057c4a8, 7, (int)&g_0057c6c0, 0x3a);
    v34->f18c = (int)fn_004791e0;
    v35 = g_005d2fa0;
    v36 = (S1 *)((int)v35 + 0x460);
    v37 = v36->f8;
    v36->fn_00527614(v37, v34);
    this->f410 = v37;
    v38 = fn_005272b0(0x1c4);
    loc16.f0 = v38;
    if (!v38) {
        goto L004783e5;
    }
    v39 = v38->fn_004e49f0();
    goto L004783e7;
L004783e5:
    v39 = 0;
L004783e7:
    loc16.fc = -1;
    fn_005277d6((int)&g_0057f5e4);
    v39->fn_004e4d40((int)&g_005d2478, 4);
    v39->fn_004e4c90((int)&g_0057c468, 0x10, (int)&g_005c27b0, 0x173, (int)&g_0057c4a8, 7, (int)&g_0057c6c0, 0x3a);
    v39->f18c = (int)fn_00479280;
    v40 = g_005d2fa0;
    v41 = v40->f468;
    ((S1 *)((int)v40 + 0x460))->fn_00527614(v41, v39);
    this->f414 = v41;
    v42 = fn_005272b0(0x1c4);
    loc16.f0 = v42;
    if (v42) {
        v43 = v42->fn_004e49f0();
    } else {
        v43 = 0;
    }
    loc16.fc = -1;
    fn_005277d6((int)&g_0057f5d8);
    v43->fn_004e4d40((int)&g_005d2478, 4);
    v43->fn_004e4c90((int)&g_0057c468, 0x10, (int)&g_005c27b0, 0x173, (int)&g_0057d9c8, 6, (int)&g_0057db90, 0x3b);
    v44 = g_005d2fa0;
    v45 = v44->f468;
    ((S1 *)((int)v44 + 0x460))->fn_00527614(v45, v43);
    this->f418 = v45;
    v46 = fn_005272b0(0x1c4);
    loc16.f0 = v46;
    if (!v46) {
        goto L00478510;
    }
    v47 = v46->fn_004e49f0();
    goto L00478512;
L00478510:
    v47 = 0;
L00478512:
    loc16.fc = -1;
    fn_005277d6((int)&g_0057f5d0);
    v47->fn_004e4d40((int)&g_005d2478, 4);
    v47->fn_004e4c90((int)&g_0057eef0, 0x10, (int)&g_005c27b0, 0x173, (int)&g_0057ef30, 2, (int)&g_0057efc8, 0x12);
    v47->f18c = (int)fn_00479320;
    v48 = g_005d2fa0;
    v49 = (S1 *)((int)v48 + 0x460);
    v50 = v49->f8;
    v49->fn_00527614(v50, v47);
    this->f41c = v50;
L00478580:
    this->fn_0050c120();
    this->fn_004785d0();
    fn_0050f7b0((&loc16)->fn_00527bc6(0x7cf, 5, 0x18, 0xd, 0x37, 0, -1));
    fn_00510390();
    fn_00406520();
}
