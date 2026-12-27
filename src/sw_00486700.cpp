// 0x00486700 OPEN flags=/O2 /GX size=186
// OPEN: DIFFERENT size differs: the object's function "?fn_00486700@S3@@QAEXXZ" is 192 bytes, declared 186 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=12 size=6 slots=0 regs_local=0 regs_eval=0 bytes=9
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_00406d10(int); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[115]; int f1f0; void fn_00486700(void); };
struct S4 { };
extern int g_00541a88;
extern int g_005d2090;
extern S2 *g_005d2fa0;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int PostMessageA(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00506420, 0x57c bytes, members and their offsets unknown
struct fn_00506420 : fn_00404670 { fn_00506420(); char pad[0x57c]; };

void S3::fn_00486700(void)
{
    S2 *v1;

L00486700:
    ((S1 *)&g_005d2090)->fn_00406d10(1);
    this->f1f0 = 0;
    InvalidateRect(this->f20, 0, 1);
    UpdateWindow(this->f20);
    if (!g_005d2fa0) {
        goto L00486758;
    }
L00486751:
    g_005d2fa0->vf1(1);
L00486758:
    v1 = (S2 *)new fn_00506420();
L00486780:
    g_005d2fa0 = v1;
    ((int (*)(S2 *))g_00541a88)(v1);
    PostMessageA(this->f20, 0x40a, 0, 0);
    return;
}
