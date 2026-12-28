// 0x00511420 OPEN flags=/O2 /GX size=441
// OPEN: DIFFERENT size differs: the object's function "?fn_00511420@S2@@QAEHHH@Z" is 448 bytes, declared 441 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=104 size=7 slots=5 regs_local=25 regs_eval=9 bytes=352
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
class CEngineSprite;
class CMapSurface;
class CMapView;
class CSprite;
class __declspec(dllimport) CMapView { public: class CMapSurface * GetMapSurface(void); };
class __declspec(dllimport) CSprite { public: class CEngineSprite * GetEngineSprite(void); };
struct S1 { int unk0; S3 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int f24; };
struct S2 { int unk0[18]; S4 *f48; int unk4c[26]; int fb4; int fb8; int unkbc[52]; int f18c; int fn_00511420(int, int); int fn_00511680(int, int); };
struct S3 { S3 *f0; int unk4; int f8; };
struct S4 { int unk0[12]; int f30; int f34; };
struct S5 { int unk0[269]; int f434; int fn_00508260(char, int, int); int fn_00508650(int); };
struct S6 { int f0; };
struct S7 { int f0; };
struct S8 { int f0; };
struct S9 { int unk0[50]; int fc8; };
extern int g_00541c4c;
extern int g_00541c54;
extern int g_005d23a8;
extern int g_005d23b4;
extern S5 *g_005d2fa0;
S9 *fn_004826d0(void);
int fn_00527794(void);
int __stdcall fn_005277a0(int);
int __stdcall fn_00527b00(S6 *, S8 *, S7 *);

int S2::fn_00511420(int p1, int p2)
{
    int v0;
    S3 *v1;
    S3 *v3;
    S4 *v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    S5 *v10;
    S6 loc52;
    S7 loc48;
    S8 loc44;
    S1 loc40;

    fn_005277a0(0xa);
    loc40.f24 = 0;
    if (this->fb4 != 0) {
        goto L005115b3;
    }
    v0 = 0;
    (int)((class CMapView *)this)->GetMapSurface();
    ((int (__stdcall *)(int, int, S1 *))g_00541c54)(p1, p2, &loc40);
    v1 = loc40.f4;
    if (!v1) {
        goto L005114ae;
    }
    for (;;) {
        v3 = v1->f0;
        if (g_005d2fa0->fn_00508650(v1->f8) != 0) {
            v0 = 1;
L005114ae:
            if (v0 != 0) {
                goto L0051153f;
            }
            v4 = this->f48;
            v5 = v4->f30;
            v6 = v4->f34;
            v7 = g_005d23b4;
            v8 = -(v7 != 0);
            loc52.f0 = v8;
            if (!v8) {
                goto L0051153b;
            }
            v9 = g_00541c4c;
L005114e0:
            fn_00527b00(&loc52, &loc44, &loc48);
            if (!g_005d2fa0->fn_00508650(loc48.f0)) {
                goto L00511525;
            }
            if (!(int)((class CSprite *)loc44.f0)->GetEngineSprite()) {
                goto L00511525;
            }
            if (((int (__stdcall *)(int, int))v9)(v5 + p1, v6 + p2) != 0) {
                v0 = 1;
L00511537:
L0051153b:
L0051153f:
                v10 = g_005d2fa0;
                if (!fn_004826d0()->fc8) {
                    goto L00511577;
                }
                if (!v10->f434) {
                    goto L00511577;
                }
                if (this->fb8 != 0x11) {
                    goto L005115aa;
                }
                if (v0 != 0) {
                    goto L0051157f;
                }
                goto L005115aa;
            }
L00511525:
            if (loc52.f0 != 0) {
                goto L005114e0;
            }
            goto L00511537;
        }
        if (v3 == 0) {
            break;
        }
        v1 = v3;
    }
    goto L005114ae;
L00511577:
    if (!v0) {
        goto L005115a0;
    }
L0051157f:
    if (this->f18c != 0) {
        goto L005115a0;
    }
    v10->fn_00508260(this->fb8 == 0x11, p1, p2);
    goto L005115b3;
L005115a0:
    if (!v10->f434) {
        goto L005115b3;
    }
L005115aa:
    this->fn_00511680(p1, p2);
L005115b3:
    return fn_00527794();
}
