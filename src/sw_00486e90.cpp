// 0x00486e90 OPEN flags=/O2 size=246
// OPEN: DIFFERENT size differs: the object's function "?fn_00486e90@S2@@QAEPAUS1@@HH@Z" is 240 bytes, declared 246; DISTANCE order=30 size=6 slots=0 regs_local=9 regs_eval=3 bytes=126
struct Short { short i; };
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CMapView;
class CViewPort;
class __declspec(dllimport) CMapView { public: class CViewPort * GetViewPort(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[58]; int fe8; int unkec[28]; S3 *f15c; int unk160[214]; int f4b8; int unk4bc; int unk4c0; int unk4c4; int f4c8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[217]; S1 *f364; S1 *fn_00486e90(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[75]; int f12c; };
extern int g_00541a6c;
extern unsigned int g_00541b20;
extern S1 *g_005d23dc;
extern S1 *g_005d23e0;
extern S1 *g_005d2fa0;
S1 *fn_005027a0(void);

S1 *S2::fn_00486e90(int p1, int p2)
{
    int v0;
    int v1;
    S1 *v5;
    int v7;
    unsigned int v9;
    Short v11;

    v5 = fn_005027a0();
    v1 = v5->fe8;
    if (!v1) {
        return v5;
    }
    v5 = g_005d23dc;
    if (!v5) {
        goto L00486f82;
    }
    v5 = this->f364;
    if (v5 != 0) {
        return v5;
    }
    v5 = g_005d23e0;
    if (v5 != 0) {
        return v5;
    }
    v5 = g_005d2fa0;
    if (v5->f15c->f12c != 0) {
        return v5;
    }
    v5->f4c8 = 0;
    v7 = g_005d2fa0->f4b8;
    if (v9 = --v7 >= 7) {
        v7 -= 7;
    }
    v0 = v11.i + 1;
    v11.i = v7 > 3;
    if (v9) {
        (int)((class CMapView *)v1)->GetViewPort();
        return ((S1 * (__stdcall *)(int, int))g_00541a6c)(v0 * p1, v0 * p2);
    }
    if (v0 == 2) {
        (int)((class CMapView *)v1)->GetViewPort();
        return ((S1 * (__stdcall *)(int, int))g_00541b20)(p1 << 4, p2 << 4);
    }
    (int)((class CMapView *)0)->GetViewPort();
    v5 = ((S1 * (__stdcall *)(int, int))g_00541b20)(p1 << 3, p2 * 8);
L00486f82:
    return v5;
}
