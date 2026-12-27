// 0x0048aa10 OPEN flags=/O2 size=1328
// OPEN: DIFFERENT size differs: the object's function "?fn_0048aa10@S4@@QAEPAUS5@@PAUS3@@HH@Z" is 1136 bytes, declared 1328; DISTANCE order=362 size=192 slots=8 regs_local=34 regs_eval=39 bytes=854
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
struct S1 { int unk0; S5 *f4; };
struct S2 { int f0; int f4; };
struct S3 { int unk0; int f4; };
struct S4 { int unk0[17]; int f44; int unk48[27]; S13 *fb4; int unkb8; int unkbc; int unkc0; S14 *fc4; S5 *fn_0048aa10(S3 *, int, int); };
struct S5 { S5 *f0; int unk4; S6 *f8; };
struct S6 { int unk0; int f4; int unk8; int fc; int f10; };
struct S7 { int f0; int f4; };
struct S8 { int f0; int unk4; };
struct S9 { int f0; int f4; };
struct S10 { int f0; int f4; int f8; int fc; int f10; int unk14; int f18; };
struct S11 { int unk0[114]; int f1c8; int unk1cc[153]; int f430; S6 *fn_005086e0(void); };
struct S12 { int f0; };
struct S13 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S14 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_00541b58;
extern int g_00541bcc;
extern int g_00541c24;
extern int g_00541cfc;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_00541da0;
extern int g_00541ed0;
extern int g_00546270;
extern int g_00546288;
extern int g_0057f658;
extern S11 *g_005d2fa0;
int __stdcall fn_0048b940(S9 *);
int __stdcall fn_0052760e(int);
int __stdcall fn_0052764a(S6 *, int);
int fn_00527890(void);
S7 *__stdcall fn_0052789c(S7 *);
int __stdcall fn_005278a2(int);
S12 *__stdcall fn_005278d8(S6 *);
S8 *__stdcall fn_005279da(S8 *);
int __stdcall fn_005279e0(int, int, int);
int fn_00527b12(void);
int __stdcall fn_00527bea(S10 *, int);
extern "C" __declspec(dllimport) int __stdcall CreateSolidBrush(int);
extern "C" __declspec(dllimport) int __stdcall Rectangle(int, int, int, int, int);

S5 *S4::fn_0048aa10(S3 *p1, int p2, int p3)
{
    S4 *v0;
    int v1;
    int v2;
    S1 *v3;
    S5 *v4;
    S5 *v5;
    S4 *v6;
    int v7;
    S6 *v8;
    S5 *v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    unsigned char v20;
    int v21;
    int v22;
    S7 *v23;
    S8 *v24;
    S4 *v25;
    int v26;
    S5 *v27;
    S7 loc60;
    S8 loc52;
    S2 loc44;
    S9 loc36;
    S10 loc28;

L0048aa10:
    v0 = this;
    fn_00527b12();
    fn_0048b940(&loc36);
    v1 = 0;
    v2 = 0;
    ((int (*)(void))g_00541cfc)();
    v3 = ((S1 * (*)(void))g_00541da0)();
    v4 = v3->f4;
    if (!v4) {
        v27 = v4;
        goto L0048aedd;
    }
L0048aa6d:
    v5 = v4;
    v6 = this;
    v7 = g_00541d98;
    goto L0048aa7b;
L0048aa77:
    v5 = v9;
    v6 = v25;
    v7 = v26;
L0048aa7b:
    v8 = v5->f8;
    v9 = v5->f0;
    if (!fn_0052760e(g_00541b58)) {
        v25 = v6;
        v26 = v7;
        goto L0048aecf;
    }
L0048aa9a:
    if (fn_0052760e((int)&g_0057f658) != 0) {
        v25 = v6;
        v26 = v7;
        goto L0048aecf;
    }
L0048aaae:
    if (!((int (*)(void))g_00541d94)()) {
        v25 = v6;
        v26 = v7;
        goto L0048aecf;
    }
L0048aac0:
    v10 = ((int (__stdcall *)(int, int))v7)(0, 0);
    v11 = v10 & 0xff;
    if ((unsigned int)v11 > 19) {
        v25 = v6;
        v26 = v7;
        goto L0048aecf;
    }
L0048aad6:
    switch (v11) {
    case 0:
        goto L0048aadd;
    case 1:
        goto L0048abe1;
    case 2:
        goto L0048ab89;
    case 3:
    case 4:
    case 0xb:
    case 0xc:
    case 0x10:
    case 0x11:
    case 0x12:
        v25 = v6;
        v26 = v7;
        goto L0048aecf;
    case 5:
    case 6:
        goto L0048ab7c;
    case 7:
        goto L0048ac24;
    case 8:
        goto L0048ab26;
    case 9:
        goto L0048ab47;
    case 0xa:
    case 0xf:
    case 0x13:
        goto L0048ac42;
    case 0xd:
        goto L0048ac0a;
    case 0xe:
        goto L0048ab09;
    }
L0048aadd:
    if (g_005d2fa0->f1c8 != 0) {
        goto L0048aafc;
    }
L0048aaec:
    if (((char (__stdcall *)(int, int))v7)(0x42, 0) != 0) {
        v25 = v6;
        v26 = v7;
        goto L0048aecf;
    }
L0048aafc:
    v12 = 0xff0000;
    goto L0048ac2c;
L0048ab09:
    if (((char (__stdcall *)(int, int))v7)(6, 0) != 0) {
        v25 = v6;
        v26 = v7;
        goto L0048aecf;
    }
L0048ab19:
    v12 = 0xff0000;
    goto L0048ac4a;
L0048ab26:
    if (v6->f44 != 0) {
        goto L0048ab3a;
    }
L0048ab2d:
    v12 = 0xff0000;
    goto L0048ac4a;
L0048ab3a:
    v1 = 1;
    goto L0048ac4a;
L0048ab47:
    if (!g_005d2fa0->f1c8) {
        v25 = v6;
        v26 = v7;
        goto L0048aecf;
    }
L0048ab5b:
    if (v6->f44 != 0) {
        goto L0048ab6f;
    }
L0048ab62:
    v12 = 0xff0000;
    goto L0048ac4a;
L0048ab6f:
    v2 = 1;
    goto L0048ac4a;
L0048ab7c:
    v12 = 0x80ff;
    goto L0048ac2c;
L0048ab89:
    if (!g_005d2fa0->f1c8) {
        goto L0048aba9;
    }
L0048ab99:
    if (((char (__stdcall *)(int, int))v7)(0x42, 0) != 0) {
        v25 = v6;
        v26 = v7;
        goto L0048aecf;
    }
L0048aba9:
    if (!((char (__stdcall *)(int, int))v7)(0x45, 0)) {
        goto L0048abbf;
    }
L0048abb5:
    v12 = 0xff00;
    goto L0048ac2c;
L0048abbf:
    if (!((char (__stdcall *)(int, int))v7)(0x2b, 0)) {
        goto L0048ac24;
    }
L0048abcb:
    ((int (__stdcall *)(int, int))g_00541d9c)(0x45, 1);
    v12 = 0xff00;
    goto L0048ac2c;
L0048abe1:
    if (!g_005d2fa0->f1c8) {
        goto L0048ac00;
    }
L0048abf0:
    if (((char (__stdcall *)(int, int))v7)(0x42, 0) != 0) {
        v25 = v6;
        v26 = v7;
        goto L0048aecf;
    }
L0048ac00:
    v12 = 0xff00;
    goto L0048ac2c;
L0048ac0a:
    if (!((char (__stdcall *)(int, int))v7)(0x2c, 0)) {
        v25 = v6;
        v26 = v7;
        goto L0048aecf;
    }
L0048ac1a:
    v12 = 0xff00;
    goto L0048ac4a;
L0048ac24:
    v12 = 0xffff;
L0048ac2c:
    if ((unsigned char)((char (__stdcall *)(int, int))v7)(1, 0) > 60) {
        goto L0048ac4a;
    }
L0048ac38:
    v12 = 0xff;
    goto L0048ac4a;
L0048ac42:
    v12 = 0x800080;
L0048ac4a:
    if (!((int (*)(void))g_00541bcc)()) {
        goto L0048ac6f;
    }
L0048ac56:
    v13 = v8->f4;
    if (!v13) {
        goto L0048ac64;
    }
L0048ac5d:
    if (v8->f10 != 0) {
        goto L0048ac83;
    }
L0048ac64:
    if (v8->fc != 0) {
        goto L0048ac83;
    }
L0048ac6b:
    if (!v13) {
        goto L0048ac83;
    }
L0048ac6f:
    if (!g_005d2fa0->f430) {
        v25 = v6;
        v26 = v7;
        goto L0048aecf;
    }
L0048ac83:
    ((int (__stdcall *)(S2 *))g_00541c24)(&loc44);
    loc44.f0 = (loc44.f0 * 5 * 5 * 5) << 3;
    loc44.f4 = (loc44.f4 * 5 * 5 * 5) << 3;
    v15 = (unsigned int)v14 >> 6;
    v17 = (unsigned int)v16 >> 6;
    v18 = ((v17 & 0xffff) << 0x10) | (v15 & 0xffff);
    fn_005278d8(v8)->f0 = v18;
    v19 = v0->f44;
    v20 = v19 != 0;
    v21 = v20 + 2;
    loc28.f0 = v15 - v21;
    loc28.f4 = v17 - v21;
    loc28.f8 = v21 + v15;
    loc28.fc = v21 + v17;
    if (!v19) {
        goto L0048ad9c;
    }
L0048ad46:
    if (!v1) {
        goto L0048ad71;
    }
L0048ad4e:
    ((int (__stdcall *)(S3 *, int, int))v0->fc4->f1c)(p1, v15, v17);
    v1 = 0;
    goto L0048aec9;
L0048ad71:
    if (!v2) {
        goto L0048ad9c;
    }
L0048ad79:
    ((int (__stdcall *)(S3 *, int, int))v0->fb4->f1c)(p1, v15, v17);
    v2 = 0;
    goto L0048aec9;
L0048ad9c:
    if (!fn_0052764a(v8, 0)) {
        goto L0048aeb6;
    }
L0048adb9:
    if (!v0->f44) {
        goto L0048aeb6;
    }
L0048adc2:
    fn_005279e0(0, 2, v12);
    loc28.f18 = 0;
    loc60.f4 = 0;
    loc60.f0 = (int)&g_00546270;
    if (v8 != g_005d2fa0->fn_005086e0()) {
        goto L0048adfe;
    }
L0048adf7:
    v22 = 0xc0c0c0;
    goto L0048ae03;
L0048adfe:
    v22 = 0x808080;
L0048ae03:
    fn_005278a2(CreateSolidBrush(v22));
    v23 = fn_0052789c(&loc60);
    v24 = fn_005279da(&loc52);
    Rectangle(p1->f4, loc28.f0, loc28.f4, loc28.f8, loc28.fc);
    fn_005279da(v24);
    fn_00527890();
    fn_0052789c(v23);
    fn_00527890();
    loc60.f0 = (int)&g_00546288;
    fn_00527890();
    loc52.f0 = (int)&g_00546288;
    loc60.f0 = (int)&g_00541ed0;
    fn_00527890();
    loc52.f0 = (int)&g_00541ed0;
    goto L0048aec9;
L0048aeb6:
    fn_00527bea(&loc28, v12);
L0048aec9:
    v25 = v0;
    v26 = g_00541d98;
L0048aecf:
    if (v9 != 0) {
        goto L0048aa77;
    }
L0048aedb:
    v27 = v9;
L0048aedd:
    return v27;
}
