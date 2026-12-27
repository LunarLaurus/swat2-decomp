// 0x005152f0 OPEN flags=/O2 size=725
// OPEN: DIFFERENT size differs: the object's function "?fn_005152f0@S6@@QAEXXZ" is 736 bytes, declared 725 (if the 11 extra bytes are the file's own static init and exit code, declare behind=11 on the header line); DISTANCE order=193 size=11 slots=1 regs_local=6 regs_eval=15 bytes=561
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
class CActor;
class CDDSurface;
class CDataObject;
class CGraphicalObject;
class CMapView;
class CSOLView;
class CSprite;
class CViewPort;
class CVisualResource;
class __declspec(dllimport) CActor { public: int GetCel(void); int GetLoop(void); };
class __declspec(dllimport) CDDSurface { public: int IsColorAtLocation(unsigned long, int, int); };
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
class __declspec(dllimport) CMapView { public: class CViewPort * GetViewPort(void); };
class __declspec(dllimport) CSOLView { public: class CDDSurface * GetDDSurface(int, int); unsigned long GetSkipColor(int, int); };
class __declspec(dllimport) CSprite { public: class CVisualResource * GetVisualResource(void); int IsVisible(void); };
struct S1 { int f0; int f4; };
struct S2 { int f0; };
struct S3 { int f0; int f4; };
struct S4 { int f0; int f4; };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(S2 *); int f4; int unk8; int fc; int f10; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[9]; int f48; int unk4c; int unk50; int unk54; S5 *f58; int unk5c[10]; S5 *f84; int unk88; int f8c; void fn_005152f0(void); };
struct S7 { int unk0[17]; int f44; };
struct S8 { int unk0[12]; int f30; int f34; };
struct S9 { int f0; int f4; };
struct S10 { int unk0[58]; S6 *fe8; };
extern int g_00541b58;
extern int g_00541b60;
extern int g_00541c00;
extern int g_00541cc0;
extern int g_00541d60;
extern int g_00541d68;
extern int g_005cafd0;
extern int g_005cafd4;
S10 *fn_005027a0(void);
int __stdcall fn_0052760e(int);
extern "C" __declspec(dllimport) int __stdcall ClientToScreen(int, S9 *);
extern "C" __declspec(dllimport) int __stdcall GetAsyncKeyState(int);
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(S4 *);
extern "C" __declspec(dllimport) int __stdcall ScreenToClient(int, S4 *);
extern "C" __declspec(dllimport) int __stdcall SetCursorPos(int, int);

void S6::fn_005152f0(void)
{
    S5 *v0;
    int v1;
    S7 *v2;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v13;
    int v14;
    int v17;
    int v19;
    int v20;
    S2 *v21;
    S8 *v22;
    S8 *v23;
    int v24;
    S3 *v25;
    int v26;
    int v27;
    int v28;
    int v29;
    S5 *v30;
    int v31;
    int v32;
    int v33;
    S1 loc24;
    S9 loc16;
    S4 loc8;

    if (!this->f58) {
        goto L005155bd;
    }
    if ((short)(GetAsyncKeyState(9) & -0x8000) != 0) {
        goto L00515327;
    }
    this->f58 = 0;
    this->f84 = 0;
    return;
L00515327:
    v0 = this->f84;
    if (!v0) {
        goto L00515535;
    }
    if (v0->fc != 0) {
        goto L0051535b;
    }
    v1 = v0->f4;
    if (!v1) {
        goto L0051535b;
    }
    if (v0->f10 != 0) {
        goto L0051535b;
    }
    if (!v1) {
        goto L0051535b;
    }
    this->f58 = 0;
    this->f84 = 0;
    return;
L0051535b:
    v2 = (S7 *)(int)((class CSprite *)v0)->GetVisualResource();
    v4 = v2->f44;
    v5 = ((class CActor *)this->f84)->GetCel();
    v6 = (int)((class CSOLView *)v4)->GetSkipColor(((class CActor *)this->f84)->GetLoop(), v5);
    v7 = ((class CActor *)this->f84)->GetCel();
    v8 = ((class CActor *)this->f84)->GetLoop();
    (int)((class CSprite *)this->f84)->GetVisualResource();
    ((int (__stdcall *)(S1 *, int, int))g_00541d60)(&loc24, v8, v7);
    v9 = loc24.f0;
    v10 = loc24.f4;
    v11 = v9 >> 1;
    v19 = v10 >> 1;
    loc8.f0 = v11;
    loc8.f4 = v19;
    v13 = 0;
    v14 = 0;
L005153d7:
    if (v11 >= loc24.f0) {
        goto L00515457;
    }
    if (v11 < 0) {
        goto L00515457;
    }
    if (v19 >= loc24.f4) {
        goto L00515457;
    }
    if (v19 < 0) {
        goto L00515457;
    }
    v17 = ((class CActor *)this->f84)->GetCel();
    if (!((class CDDSurface *)(int)((class CSOLView *)v4)->GetDDSurface(((class CActor *)this->f84)->GetLoop(), v17))->IsColorAtLocation((unsigned long)v6, v11, v19)) {
        goto L0051546a;
    }
    v11 = loc8.f0;
    v19 = loc8.f4;
    v20 = v14 + 1;
    if (v20 <= 8) {
        v11 = *(int *)((int)&g_005cafd0 + v14 * 8) + v13 + v11;
        v19 = *(int *)((int)&g_005cafd4 + v14 * 8) + v13 + v19;
        v14 = v20;
        goto L005153d7;
    }
    v13 += 1;
    v14 = 0;
    goto L005153d7;
L00515457:
    this->f58 = 0;
    this->f84 = 0;
    return;
L0051546a:
    v21 = (S2 *)((int)this + 0x88);
    this->f84->vf6(v21);
    v22 = (S8 *)(int)((class CMapView *)this)->GetViewPort();
    loc8.f0 = v22->f30;
    loc8.f4 = v22->f34;
    v23 = (S8 *)(int)((class CMapView *)this)->GetViewPort();
    v24 = v23->f34;
    loc16.f0 = v11 - v23->f30 + v21->f0;
    loc16.f4 = this->f8c - loc8.f4 + v19;
    ClientToScreen(this->f20, &loc16);
    (int)((class CMapView *)fn_005027a0()->fe8)->GetViewPort();
    v25 = ((S3 * (__stdcall *)(S4 *))g_00541b60)(&loc8);
    v26 = v25->f0;
    loc24.f0 = v26;
    v27 = v25->f4;
    v28 = loc16.f0;
    loc24.f4 = v27;
    if (v28 > v26) {
        goto L005155bd;
    }
    v29 = loc16.f4;
    if (v29 > v27) {
        goto L005155bd;
    }
    if (v28 <= 0) {
        goto L005155bd;
    }
    if (v29 <= 0) {
        goto L005155bd;
    }
    SetCursorPos(v28, v29);
    return;
L00515535:
    GetCursorPos(&loc8);
    ScreenToClient(this->f20, &loc8);
    v30 = ((S5 * (__stdcall *)(int, int))g_00541cc0)(loc8.f0, loc8.f4);
    if (!v30) {
        goto L005155bd;
    }
    if (!fn_0052760e(g_00541b58)) {
        goto L005155bd;
    }
    if (!((class CSprite *)v30)->IsVisible()) {
        goto L005155bd;
    }
    v31 = (int)((class CGraphicalObject *)v30)->GetProperties();
    if (!v31) {
        goto L005155bd;
    }
    v32 = (int)((class CDataObject *)v31)->GetByteProperty(0, 0);
    v33 = v32 & 0xff;
    if (v33 < 0xa) {
        goto L005155b0;
    }
    if (v33 == 0xd) {
        goto L005155b0;
    }
    if (v33 != 0xe) {
        goto L005155bd;
    }
L005155b0:
    this->f84 = v30;
    this->f58 = (S5 *)1;
L005155bd:
    ;
}
