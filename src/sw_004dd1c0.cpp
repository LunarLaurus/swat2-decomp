// 0x004dd1c0 OPEN flags=/O2 size=448
// OPEN: DIFFERENT size differs: the object's function "?fn_004dd1c0@S2@@QAEXXZ" is 416 bytes, declared 448; DISTANCE order=103 size=32 slots=5 regs_local=6 regs_eval=8 bytes=313
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S1 *f4; };
struct S2 { int unk0[520]; int f820; int f824; int f828; int unk82c; int unk830; int unk834; int unk838; int unk83c; int unk840; int unk844; int unk848; unsigned char f84c; void fn_004dd1c0(void); int fn_004dd380(void); };
struct S3 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S4 { int unk0[285]; int f474; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int f10; int unk14; int f18; };
extern int g_00549ee0;
extern int g_005c02a8;
extern S4 *g_005d2fa0;
int fn_0051b620(S3 *, int);
S3 *fn_005272b0(int);
int fn_0052782a(void);
int __stdcall fn_005278c0(int);
int __stdcall fn_00527f62(int, S5 *, S2 *, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, S1 *, int);
extern "C" __declspec(dllimport) int __stdcall SetRect(S5 *, int, int, int, int);

void S2::fn_004dd1c0(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    S3 *v16;
    S3 *v17;
    S3 *v18;
    S1 *v19;
    S1 *v20;
    S4 *v21;
    int v22;
    S5 loc28;

L004dd1c0:
    v0 = this->f828;
    if ((unsigned int)(v0 - 1) > 5) {
        goto L004dd2aa;
    }
L004dd1ec:
    switch (v0) {
    case 1:
        goto L004dd1f3;
    case 2:
        goto L004dd2aa;
    case 3:
        goto L004dd27b;
    case 4:
        goto L004dd219;
    case 5:
        goto L004dd241;
    case 6:
        goto L004dd255;
    }
L004dd1f3:
    v10 = this->f824;
    v11 = this->f820;
    v12 = v11 + 0x1ab;
    v13 = v10 + 0x30;
    v14 = v11 + 0x268;
    v15 = v10 + 0x7a;
    goto L004dd29e;
L004dd219:
    v6 = this->f824;
    v7 = this->f820;
    v12 = v7 + 0xa4;
    v13 = v6 + 0x12d;
    v14 = v7 + 0x1b7;
    v15 = v6 + 0x176;
    goto L004dd29e;
L004dd241:
    v2 = this->f824;
    v3 = v2;
    v4 = this->f820;
    v5 = v2 + 0x84;
    goto L004dd267;
L004dd255:
    v1 = this->f824;
    v3 = v1;
    v4 = this->f820;
    v5 = v1 + 0x90;
L004dd267:
    v12 = v4 + 0x163;
    v13 = v3 + 0x3c;
    v14 = v4 + 0x1f8;
    v15 = v5;
    goto L004dd29e;
L004dd27b:
    v8 = this->f824;
    v9 = this->f820;
    v12 = v9 + 0xb;
    v13 = v8 + 0x91;
    v14 = v9 + 0x87;
    v15 = v8 + 0x15e;
L004dd29e:
    SetRect(&loc28, v12, v13, v14, v15);
L004dd2aa:
    v16 = fn_005272b0(0x40);
    v17 = v16;
    loc28.f18 = 0;
    if (!v16) {
        goto L004dd2d5;
    }
L004dd2c6:
    fn_0052782a();
    v16->f0 = (int)&g_00549ee0;
    v18 = v16;
    goto L004dd2d7;
L004dd2d5:
    v18 = 0;
L004dd2d7:
    loc28.f18 = -1;
    fn_00527f62(0x10200141, &loc28, this, 0x81);
    v19 = (S1 *)((int)this + 0x218);
    if (!v19) {
        v20 = v19;
        goto L004dd303;
    }
L004dd300:
    v20 = v19->f4;
L004dd303:
    SendMessageA(v18->f20, 0x30, v20, 1);
    if (!this->f84c) {
        goto L004dd325;
    }
L004dd31c:
    fn_005278c0(0);
L004dd325:
    v21 = g_005d2fa0;
    v22 = v21->f474;
    if (v22 == 1) {
        goto L004dd339;
    }
L004dd335:
    if (v22 != 0) {
        goto L004dd342;
    }
L004dd339:
    fn_005278c0(1);
L004dd342:
    fn_0051b620(v18, (int)&g_005c02a8);
    this->fn_004dd380();
    return;
}
