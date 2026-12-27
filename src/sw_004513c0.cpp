// 0x004513c0 OPEN flags=/O2 size=287
// OPEN: DIFFERENT size differs: the object's function "?fn_004513c0@S1@@QAEXPAUS2@@H@Z" is 256 bytes, declared 287; DISTANCE order=70 size=31 slots=0 regs_local=4 regs_eval=8 bytes=210
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; void fn_004513c0(S2 *, int); };
struct S2 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int fn_00407b70(int); };
struct S4 { int f0; int f4; int f8; int fc; };
struct S5 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; };
struct S6 { int unk0[302]; int f4b8; };
extern int g_00541e64;
extern int g_005777ac;
extern S6 *g_005d2fa0;
S2 *fn_005272b0(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S5 *, int);
extern "C" __declspec(dllimport) int __stdcall OffsetRect(S4 *, int, int);
extern "C" __declspec(dllimport) int __stdcall PtInRect(S4 *, S2 *, int);

void S1::fn_004513c0(S2 *p1, int p2)
{
    S1 *v0;
    int v1;
    int v2;
    S2 *v4;
    S3 *v6;
    S4 loc44;
    S5 loc28;

    v0 = this;
    loc44.f0 = 0xf0;
    loc44.f4 = 0x51;
    loc44.f8 = 0xfb;
    loc44.fc = 0x5c;
    v1 = 0;
    do {
        v2 = PtInRect(&loc44, p1, p2);
        if (v2 != 0) {
            goto L00451448;
        }
        OffsetRect(&loc44, 0xb, v2);
        v1 += 1;
    } while (v1 < 0xf);
L00451433:
    return;
L00451448:
    g_005d2fa0->f4b8 = v1;
    loc28.f0 = 0xf3;
    loc28.f4 = 0x51;
    loc28.f8 = 0x194;
    loc28.fc = 0x5c;
    InvalidateRect(v0->f20, &loc28, 0);
    v4 = fn_005272b0(0x80);
    p1 = v4;
    if (v4) {
        v6 = v4->fn_00407530((int)&g_005777ac, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v6 = 0;
    }
    v6->fn_00407b70(1);
    goto L00451433;
}
