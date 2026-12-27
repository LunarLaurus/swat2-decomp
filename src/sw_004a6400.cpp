// 0x004a6400 OPEN flags=/O2 size=972
// OPEN: DIFFERENT size differs: the object's function "?fn_004a6400@S1@@QAEHH@Z" is 896 bytes, declared 972; DISTANCE order=204 size=76 slots=1 regs_local=14 regs_eval=52 bytes=669
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[122]; int f1e8; int f1ec; int unk1f0[1008]; int f11b0; int unk11b4; int unk11b8; int f11bc; int fn_00497d50(int); int fn_004a6400(int); int fn_004a67f0(int); };
struct S2 { int f0; int f4; };
struct S3 { int unk0; int unk4; int f8; int unkc; int f10; };
struct S4 { int unk0[114]; int f1c8; };
extern int g_00546288;
extern int g_0054c5f0;
extern S4 *g_005d2fa0;
int fn_00527890(void);
int __stdcall fn_005278a2(int);
int __stdcall fn_005279ce(int, int);
int __stdcall fn_005279d4(S3 *, int, int);
S2 *__stdcall fn_005279da(S2 *);
extern "C" __declspec(dllimport) int __stdcall CreatePen(int, int, int);

int S1::fn_004a6400(int p1)
{
    int v1;
    S2 *v2;
    int v3;
    S3 *v4;
    int v5;
    int v6;
    int v7;
    int v8;
    S2 loc100;
    S3 loc92;
    S3 loc84;
    S3 loc76;
    S3 loc68;
    S3 loc60;
    S3 loc52;
    S3 loc44;
    S3 loc36;
    S3 loc28;
    S3 loc20;

    v1 = this->f11bc;
    if (v1 != 1) {
        if (v1 != 3) {
            goto L004a679b;
        }
    }
    v1 = this->fn_00497d50(this->f11b0);
    if (v1 == -1) {
    } else {
        loc100.f4 = 0;
        loc100.f0 = (int)&g_0054c5f0;
        loc20.f10 = 0;
        fn_005278a2(CreatePen(0, 0, 0x200ff00));
        v2 = fn_005279da(&loc100);
        v3 = this->f11b0;
        if ((unsigned int)(v3 - 1) > 6) {
            goto L004a6771;
        }
        switch (v3) {
        case 1:
            goto L004a6533;
        case 2:
            goto L004a65b2;
        case 3:
            goto L004a64a2;
        case 4:
            goto L004a6651;
        case 5:
            goto L004a668f;
        case 6:
            goto L004a66dc;
        case 7:
            goto L004a6724;
        }
L004a64a2:
        this->fn_004a67f0(p1);
        if (g_005d2fa0->f1c8) {
            fn_005279d4(&loc92, this->f1e8 + 0x12f, this->f1ec + 0xe0);
            v8 = this->f1e8 + 0x136;
            v7 = this->f1ec + 0xe0;
        } else {
            fn_005279d4(&loc84, this->f1e8 + 0x113, this->f1ec + 0x103);
            v7 = this->f1ec + 0x103;
            goto L004a675d;
L004a6533:
            this->fn_004a67f0(p1);
            if (!g_005d2fa0->f1c8) {
                goto L004a656d;
            }
            v4 = &loc76;
            v5 = this->f1e8 + 0xf6;
            v6 = this->f1ec + 0x105;
            goto L004a6749;
L004a656d:
            fn_005279d4(&loc68, this->f1e8 + 0x113, this->f1ec + 0x128);
            v8 = this->f1e8 + 0x136;
            v7 = this->f1ec + 0x128;
            goto L004a676a;
L004a65b2:
            this->fn_004a67f0(p1);
            if (g_005d2fa0->f1c8) {
                fn_005279d4(&loc60, this->f1e8 + 0x116, this->f1ec + 0x129);
                v8 = this->f1e8 + 0x136;
                v7 = this->f1ec + 0x129;
            } else {
                fn_005279d4(&loc52, this->f1e8 + 0x113, this->f1ec + 0x14d);
                v8 = this->f1e8 + 0x136;
                v7 = this->f1ec + 0x14d;
                goto L004a676a;
L004a6651:
                this->fn_004a67f0(p1);
                fn_005279d4(&loc44, this->f1e8 + 0x113, this->f1ec + 0x14d);
                v7 = this->f1ec + 0x14d;
                goto L004a675d;
L004a668f:
                this->fn_004a67f0(p1);
                fn_005279d4(&loc36, this->f1e8 + 0x114, this->f1ec + 0x173);
                v8 = this->f1e8 + 0x136;
                v7 = this->f1ec + 0x173;
                goto L004a676a;
L004a66dc:
                this->fn_004a67f0(p1);
                fn_005279d4(&loc28, this->f1e8 + 0xfc, this->f1ec + 0xe0);
                v8 = this->f1e8 + 0x136;
                v7 = this->f1ec + 0xe0;
                goto L004a676a;
L004a6724:
                this->fn_004a67f0(p1);
                v4 = &loc20;
                v5 = this->f1e8 + 0x109;
                v6 = this->f1ec + 0x105;
L004a6749:
                fn_005279d4(v4, v5, v6);
                v7 = this->f1ec + 0x105;
L004a675d:
                v8 = this->f1e8 + 0x136;
            }
        }
L004a676a:
        fn_005279ce(v8, v7);
L004a6771:
        fn_005279da(v2);
        fn_00527890();
        loc100.f0 = (int)&g_00546288;
        loc20.f10 = 1;
        v1 = fn_00527890();
    }
L004a679b:
    return v1;
}
