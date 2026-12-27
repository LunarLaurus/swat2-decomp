// 0x00486700 OPEN flags=/O2 size=186
// OPEN: DIFFERENT size differs: the object's function "?fn_00486700@S3@@QAEHXZ" is 144 bytes, declared 186; DISTANCE order=24 size=42 slots=0 regs_local=1 regs_eval=0 bytes=100
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_00406d10(int); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[115]; int f1f0; int fn_00486700(void); };
struct S4 { S2 *fn_00506420(void); };
extern int g_00541a88;
extern int g_005d2090;
extern S2 *g_005d2fa0;
S4 *fn_005272b0(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int PostMessageA(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

int S3::fn_00486700(void)
{
    S4 *v0;
    S2 *v1;

    ((S1 *)&g_005d2090)->fn_00406d10(1);
    this->f1f0 = 0;
    InvalidateRect(this->f20, 0, 1);
    UpdateWindow(this->f20);
    if (g_005d2fa0) {
        g_005d2fa0->vf1(1);
    }
    v0 = fn_005272b0(0x57c);
    if (v0) {
        v1 = v0->fn_00506420();
    } else {
        v1 = 0;
    }
    g_005d2fa0 = v1;
    ((int (*)(S2 *))g_00541a88)(v1);
    return PostMessageA(this->f20, 0x40a, 0, 0);
}
