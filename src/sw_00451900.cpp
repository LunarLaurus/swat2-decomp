// 0x00451900 OPEN flags=/O2 size=314
// OPEN: DIFFERENT size differs: the object's function "?fn_00451900@S1@@QAEHPAUS2@@H@Z" is 288 bytes, declared 314; DISTANCE order=57 size=26 slots=0 regs_local=5 regs_eval=4 bytes=240
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[61]; int f118; int fn_00451900(S2 *, int); };
struct S2 { S4 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int unk0[285]; int f474; };
struct S4 { int fn_00407b70(int); };
struct S5 { int f0; int f4; int f8; int fc; };
struct S6 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; };
extern int g_00541e64;
extern int g_005777e4;
extern S3 *g_005d2fa0;
S2 *fn_005272b0(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S6 *, int);
extern "C" __declspec(dllimport) int __stdcall OffsetRect(S5 *, int, int);
extern "C" __declspec(dllimport) int __stdcall PtInRect(S5 *, S2 *, int);

int S1::fn_00451900(S2 *p1, int p2)
{
    S3 *v0;
    int v1;
    S1 *v2;
    int v3;
    int v4;
    S2 *v6;
    S4 *v8;
    int v9;
    S5 loc44;
    S6 loc28;

    v0 = g_005d2fa0;
    v1 = v0->f474;
    v2 = this;
    if (!v1) {
        goto L00451a23;
    }
    if (v1 == 1) {
        goto L00451a23;
    }
    loc44.f0 = 0xf0;
    loc44.f4 = 0x137;
    loc44.f8 = 0xfb;
    loc44.fc = 0x142;
    v3 = 1;
L0045196f:
    v4 = PtInRect(&loc44, p1, p2);
    if (v4 == 0) {
        OffsetRect(&loc44, 0xb, v4);
        v3 += 1;
        if (v3 < 0x10) {
            goto L0045196f;
        }
    } else {
        v2->f118 = v3;
        loc28.f0 = 0xf3;
        loc28.f4 = 0x137;
        loc28.f8 = 0x194;
        loc28.fc = 0x142;
        InvalidateRect(v2->f20, &loc28, 0);
        v6 = fn_005272b0(0x80);
        p1 = v6;
        if (!v6) {
            goto L00451a09;
        }
        v8 = v6->fn_00407530((int)&g_005777e4, 0, 1, 0, 0, 0, 0, 1);
        goto L00451a0b;
L00451a09:
        v8 = 0;
L00451a0b:
        v8->fn_00407b70(1);
        v9 = 1;
        goto L00451a25;
    }
L00451a23:
    v9 = 0;
L00451a25:
    return v9;
}
