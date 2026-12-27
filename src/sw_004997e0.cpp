// 0x004997e0 OPEN flags=/O2 size=459
// OPEN: DIFFERENT size differs: the object's function "?fn_004997e0@S2@@QAEHXZ" is 416 bytes, declared 459; DISTANCE order=60 size=43 slots=0 regs_local=5 regs_eval=0 bytes=270
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
class CGame;
class __declspec(dllimport) CGame { public: unsigned long GetPlayerID(void); };
struct S1 { int fn_00480990(S5 *); int fn_00480c70(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[123]; int f210; int unk214[11]; int f240; int unk244[926]; int f10bc; int unk10c0[60]; int f11b0; int f11b4; int unk11b8; int f11bc; int fn_00494a70(void); int fn_00497d50(int); int fn_004997e0(void); int fn_0049cc20(void); int fn_0049d240(void); int fn_0049d5d0(void); int fn_004a5730(void); int fn_004a6390(void); int fn_004a6400(S3 *); int fn_004a6960(void); int fn_004a69b0(void); int fn_004a6ad0(void); };
struct S3 { int unk0; int f4; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S5 { int unk0[19]; S7 *f4c; int f50; int unk54; int unk58; int f5c; };
struct S6 { int unk0[114]; int f1c8; S5 *fn_00507310(int); };
struct S7 { int f0; };
extern int g_00541e20;
extern S6 *g_005d2fa0;
int fn_005278b4(void);
S3 *__stdcall fn_005279fe(int);
int __stdcall fn_00527a3a(int);
extern "C" __declspec(dllimport) int __stdcall GetDC(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall LockWindowUpdate(int);
extern "C" __declspec(dllimport) int __stdcall ReleaseDC(int, int);
extern "C" __declspec(dllimport) S4 *__stdcall SendMessageA(int, int, S4 *, int);

int S2::fn_004997e0(void)
{
    S3 *v0;
    S4 *v1;
    S5 *v2;
    S1 *v3;

    LockWindowUpdate(this->f20);
    this->fn_00494a70();
    this->f11b0 = 6;
    this->fn_004a69b0();
    this->fn_004a6ad0();
    this->fn_004a6390();
    this->fn_004a6960();
    this->f11b4 = this->fn_00497d50(6);
    if (this->f11b4 == -1) {
        fn_00527a3a(5);
        fn_00527a3a(0);
        fn_00527a3a(0);
        this->fn_0049d5d0();
        if (this->f11bc == 3) {
            this->fn_004a5730();
        }
        fn_005278b4();
        return LockWindowUpdate(0);
    }
    v0 = fn_005279fe(GetDC(this->f20));
    this->fn_004a6400(v0);
    ReleaseDC(this->f20, v0->f4);
    v1 = SendMessageA(this->f10bc, 0x150, SendMessageA(this->f10bc, 0x147, 0, 0), 0);
    if ((int)((class CGame *)g_005d2fa0)->GetPlayerID() != v1->f20) {
        goto L004998ae;
    }
    if (this->f11bc == 3) {
        goto L004998ae;
    }
    fn_00527a3a(5);
L004998ae:
    if (!g_005d2fa0->f1c8) {
        this->fn_0049d240();
L004998cb:
        v2 = g_005d2fa0->fn_00507310(this->f11b4);
        v3 = (S1 *)((int)this + 0x1f0);
        v3->fn_00480c70();
        v3->fn_00480990(v2);
        if (this->f11bc != 3) {
            goto L00499929;
        }
        fn_00527a3a(0);
        if (v2->f5c != 0) {
            goto L00499920;
        }
        if (v2->f50) {
            v2->f5c = v2->f4c->f0;
        }
L00499920:
        this->f240 = v2->f5c;
L00499929:
        InvalidateRect(this->f210, 0, 1);
        fn_00527a3a(5);
        fn_005278b4();
        return LockWindowUpdate(0);
    }
    this->fn_0049cc20();
    goto L004998cb;
}
