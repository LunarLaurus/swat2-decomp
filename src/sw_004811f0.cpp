// 0x004811f0 OPEN flags=/O2 size=306
// OPEN: DIFFERENT size differs: the object's function "?fn_004811f0@S2@@QAEHXZ" is 256 bytes, declared 306; DISTANCE order=34 size=50 slots=0 regs_local=6 regs_eval=4 bytes=198
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S3 *fn_00526c20(int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[13]; S3 *f58; int unk5c[9]; int f80; int f84; int f88; int unk8c; int unk90; int unk94; int f98; int fn_004811f0(void); int fn_00481330(int); };
struct S3 { int fn_00526e90(S1 *, int, int, int, int); };
struct S4 { int f0; };
struct S5 { S1 *f0; int f4; int f8; int unkc; int f10; };
extern int g_00541d28;
S1 *fn_005272b0(int);
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_00527a34(int);
int __stdcall fn_00527b30(int);
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(S5 *);
extern "C" __declspec(dllimport) int GetFocus(void);
extern "C" __declspec(dllimport) int __stdcall SetCapture(int);

int S2::fn_004811f0(void)
{
    int v0;
    int v1;
    int v2;
    S1 *v3;
    S3 *v4;
    int v5;
    S1 *v6;
    S4 loc24;
    S5 loc20;

    v0 = this->f98;
    if (!v0) {
        v1 = v0;
    } else {
        v1 = this->fn_00481330((int)this + 0x9c);
        if (v1 != v0) {
        } else {
            v2 = ((int (__stdcall *)(int, int))g_00541d28)(0xf, 0);
            if (v2 == 0) {
                this->f84 = 0;
                this->f80 = 0;
                this->f98 = 0;
                return v2;
            }
            this->f88 = fn_00527a34(GetFocus());
            SetCapture(this->f20);
            fn_00527776();
            loc20.f10 = 0;
            fn_00527b30(v2);
            v3 = fn_005272b0(0x70);
            loc20.f0 = v3;
            // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
            *(char *)((char *)&loc20 + 16) = 1;
            if (v3) {
                v4 = v3->fn_00526c20(loc24.f0);
            } else {
                v4 = 0;
            }
            // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
            *(char *)((char *)&loc20 + 16) = 0;
            this->f58 = v4;
            if (v4) {
                GetCursorPos(&loc20);
                v5 = loc20.f4;
                v6 = loc20.f0;
                loc20.f4 = v5 + 0xa;
                loc20.f0 = (S1 *)((int)v6 + 0xa);
                this->f58->fn_00526e90((S1 *)((int)v6 + 0xa), v5 + 0xa, 0x1f4, 0, 0);
            }
            loc20.f10 = -1;
            v1 = fn_005275de();
        }
    }
    return v1;
}
