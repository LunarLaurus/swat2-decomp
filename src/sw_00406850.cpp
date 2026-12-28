// 0x00406850 OPEN flags=/O2 size=211
// OPEN: DIFFERENT size differs: the object's function "?fn_00406850@S1@@QAEXXZ" is 176 bytes, declared 211; DISTANCE order=42 size=35 slots=0 regs_local=1 regs_eval=8 bytes=132
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { void fn_00406850(void); S2 *fn_00527770(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_0052776a(S3 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; int f4; int unk8; int unkc; int fn_005275de(void); int fn_00527776(void); };
extern int g_00541e20;
extern int g_005729d0;
extern int g_00572a00;
int fn_005051b0(int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

void S1::fn_00406850(void)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    S3 loc16;

    (&loc16)->fn_00527776();
    this->fn_00527770(0x414)->fn_0052776a(&loc16);
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    if (*(int *)((char *)loc16.f0 - 8) == 0) {
        v1 = (int)&g_00572a00;
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else {
        v0 = this->fn_00527770(0x41b);
        if (SendMessageA(v0->f20, 0x1a2, -1, loc16.f0) == -1) {
            SendMessageA(v0->f20, 0x180, 0, loc16.f0);
            goto L00406901;
        }
        v1 = (int)&g_005729d0;
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
    }
    fn_005051b0(v1, v2, v3, v4, v5);
L00406901:
    (&loc16)->fn_005275de();
}
