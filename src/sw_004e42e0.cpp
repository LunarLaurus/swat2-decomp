// 0x004e42e0 OPEN flags=/O2 size=1224
// OPEN: DIFFERENT size differs: the object's function "?fn_004e42e0@S8@@QAEXXZ" is 1120 bytes, declared 1224; DISTANCE order=173 size=104 slots=0 regs_local=8 regs_eval=23 bytes=808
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
typedef struct S15 S15;
struct S1 { int unk0[124]; int f1f0; };
struct S2 { int unk0[124]; S13 *f1f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S4 { int unk0[124]; S14 *f1f0; };
struct S5 { int fn_0048d030(int, int, int, int); };
struct S6 { int fn_00483180(int); };
struct S7 { int fn_00484320(void); };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[116]; S10 *f1f4; S10 *f1f8; S10 *f1fc; S10 *f200; S10 *f204; int unk208[390]; int f820; int f824; int f828; int fn_004d2e50(void); int fn_004dc7f0(void); void fn_004e42e0(void); };
struct S9 { int fn_00407530(int, int, int, int, int, int, int, int); S10 *fn_0047cb60(S8 *, int, int, int, int, int, int, int, int, int, int); };
struct S10 { int fn_0047cd80(S10 *); int fn_0047cda0(int); };
struct S11 { int f0; int f4; int f8; int fc; int f10; int unk14; int f18; };
struct S12 { S15 *f0; };
struct S13 { int fn_00407c40(int); };
struct S14 { int fn_00407c00(int, int, int); };
struct S15 { int unk0[31]; int f7c; };
extern int g_00541c40;
extern int g_00572a44;
extern int g_00577a20;
extern int g_00583f84;
extern int g_0058591c;
extern int g_005c0778;
extern int g_005c077c;
S9 *fn_005272b0(int);
int __stdcall fn_005279f8(int, int, S11 *, S8 *, int);
int fn_00527a10(void);
int __stdcall fn_00527a3a(int);
S12 *fn_00527a64(void);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall SetTimer(int, int, int, int);

void S8::fn_004e42e0(void)
{
    int v2;
    S1 *v3;
    S2 *v4;
    S3 *v5;
    int v6;
    S4 *v7;
    S10 *v9;
    S10 *v11;
    S10 *v13;
    S9 *v14;
    S10 *v15;
    S10 *v17;
    int v18;
    int v19;
    int v20;
    int v21;
    S6 *v22;
    S7 *v23;
    S11 loc28;

    if (((int (*)(int, int, int))g_00541c40)((int)&g_00572a44, (int)&g_0058591c, 0) != 0) {
        goto L004e43f0;
    }
    v14 = fn_005272b0(0x80);
    loc28.f18 = 0;
    if (!v14) {
        goto L004e4358;
    }
    v2 = v14->fn_00407530((int)&g_00577a20, 1, 1, 0, 1, 0, 0, 1);
    goto L004e435a;
L004e4358:
    v2 = 0;
L004e435a:
    loc28.f18 = -1;
    if (fn_00527a64()) {
        v3 = ((S1 * (*)(void))fn_00527a64()->f0->f7c)();
    } else {
        v3 = 0;
    }
    v3->f1f0 = v2;
    if (!fn_00527a64()) {
        goto L004e4394;
    }
    v4 = ((S2 * (*)(void))fn_00527a64()->f0->f7c)();
    goto L004e4396;
L004e4394:
    v4 = 0;
L004e4396:
    v4->f1f0->fn_00407c40(1);
    if (fn_00527a64()) {
        v5 = ((S3 * (*)(void))fn_00527a64()->f0->f7c)();
    } else {
        v5 = 0;
    }
    if (v5 != 0) {
        goto L004e43c4;
    }
    v6 = 0;
    goto L004e43c7;
L004e43c4:
    v6 = v5->f20;
L004e43c7:
    if (fn_00527a64()) {
        v7 = ((S4 * (*)(void))fn_00527a64()->f0->f7c)();
    } else {
        v7 = 0;
    }
    v7->f1f0->fn_00407c00(v6, 0, 0);
L004e43f0:
    v14 = fn_005272b0(0xa4);
    loc28.f18 = 1;
    if (v14) {
        v9 = v14->fn_0047cb60(this, 0, 0, 0x85, 0xef57, 0, 0xbe, 0xbf, 0xbf, 0xbf, 0);
    } else {
        v9 = 0;
    }
    loc28.f18 = -1;
    this->f1f8 = v9;
    v9->fn_0047cda0((int)&g_00583f84);
    v14 = fn_005272b0(0xa4);
    loc28.f18 = 2;
    if (!v14) {
        goto L004e449f;
    }
    v11 = v14->fn_0047cb60(this, 0, 0, 0x71, 0xef58, 0, 0x9e, 0x9f, 0x9f, 0x9f, 0);
    goto L004e44a1;
L004e449f:
    v11 = 0;
L004e44a1:
    loc28.f18 = -1;
    this->f1f4 = v11;
    v11->fn_0047cda0((int)&g_00583f84);
    v14 = fn_005272b0(0xa4);
    loc28.f18 = 3;
    if (!v14) {
        goto L004e4501;
    }
    v13 = v14->fn_0047cb60(this, 0, 0, 0x72, 0xef59, 0, 0xa0, 0xa1, 0xa1, 0xa1, 0);
    goto L004e4503;
L004e4501:
    v13 = 0;
L004e4503:
    loc28.f18 = -1;
    this->f1fc = v13;
    v13->fn_0047cda0((int)&g_00583f84);
    v14 = fn_005272b0(0xa4);
    loc28.f18 = 4;
    if (!v14) {
        goto L004e4563;
    }
    v15 = v14->fn_0047cb60(this, 0, 0, 0x73, 0xef5a, 0, 0xa2, 0xa3, 0xa3, 0xa3, 0);
    goto L004e4565;
L004e4563:
    v15 = 0;
L004e4565:
    loc28.f18 = -1;
    this->f200 = v15;
    v15->fn_0047cda0((int)&g_00583f84);
    v14 = fn_005272b0(0xa4);
    loc28.f18 = 5;
    if (!v14) {
        goto L004e45c5;
    }
    v17 = v14->fn_0047cb60(this, 0, 0, 0x74, 0xef5b, 0, 0xa4, 0xa5, 0xa5, 0xa5, 0);
    goto L004e45c7;
L004e45c5:
    v17 = 0;
L004e45c7:
    this->f204 = v17;
    loc28.f18 = -1;
    this->f1f8->fn_0047cd80(this->f1f4);
    this->f1f4->fn_0047cd80(this->f1fc);
    this->f1fc->fn_0047cd80(this->f200);
    this->f200->fn_0047cd80(this->f204);
    this->f204->fn_0047cd80(this->f1f8);
    v18 = this->f820;
    v19 = this->f824;
    loc28.f0 = v18 + 0x192;
    loc28.f8 = v18 + 0x193;
    loc28.fc = v19 + 0x47;
    loc28.f4 = v19 + 0x46;
    fn_005279f8((int)&g_005c077c, 0x5000000b, &loc28, this, 0xb9);
    ((S5 *)((int)this + 0x388))->fn_0048d030(0x14b, 0x152, 0x14b, 0x153);
    fn_00527a10();
    fn_00527a3a(0);
    v20 = this->f820;
    loc28.f0 = v20 + 0x192;
    v21 = this->f824;
    loc28.f8 = v20 + 0x193;
    loc28.fc = v21 + 0x51;
    loc28.f4 = v21 + 0x50;
    fn_005279f8((int)&g_005c0778, 0x5000000b, &loc28, this, 0xba);
    ((S5 *)((int)this + 0x3f8))->fn_0048d030(0x14a, 0x14e, 0x14a, 0x14f);
    fn_00527a10();
    fn_00527a3a(0);
    this->fn_004d2e50();
    this->fn_004dc7f0();
    this->f828 = -1;
    if (fn_00527a64()) {
        v22 = ((S6 * (*)(void))fn_00527a64()->f0->f7c)();
    } else {
        v22 = 0;
    }
    v22->fn_00483180(1);
    if (!fn_00527a64()) {
        goto L004e476c;
    }
    v23 = ((S7 * (*)(void))fn_00527a64()->f0->f7c)();
    goto L004e476e;
L004e476c:
    v23 = 0;
L004e476e:
    v23->fn_00484320();
    InvalidateRect(this->f20, 0, 1);
    SetTimer(this->f20, 6, 0x3e8, 0);
}
