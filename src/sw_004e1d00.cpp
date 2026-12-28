// 0x004e1d00 OPEN flags=/O2 size=277
// OPEN: DIFFERENT size differs: the object's function "?fn_004e1d00@@YGHPAUS1@@@Z" is 208 bytes, declared 277; DISTANCE order=34 size=69 slots=0 regs_local=1 regs_eval=15 bytes=156
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S2 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; int unk4[10]; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[69]; int f114; int unk118; int unk11c; };
extern int g_005410ac;
extern int g_00541e20;
extern int g_005c05c8;
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277d6(S4 *);
extern "C" __declspec(dllimport) int __stdcall FindClose(int);
extern "C" __declspec(dllimport) int __stdcall FindFirstFileA(int, S3 *);
extern "C" __declspec(dllimport) int __stdcall FindNextFileA(int, S3 *);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int __stdcall fn_004e1d00(S1 *p1)
{
    int v1;
    int v0;
    S2 loc336;
    S3 loc332;
    S4 loc288;

    fn_00527776();
    if ((v0 = FindFirstFileA((int)&g_005c05c8, &loc332)) != -1) {
        fn_005277d6(&loc288);
        for (v1 = SendMessageA(p1->f20, 0x180, 0, loc336.f0), SendMessageA(p1->f20, 0x19a, v1, -1); FindNextFileA(v0, &loc332) != 0; SendMessageA(p1->f20, 0x19a, SendMessageA(p1->f20, 0x180, 0, loc336.f0), -1)) {
            fn_005277d6(&loc288);
        }
        FindClose(v0);
        goto L004e1de9;
    }
    FindClose(-1);
L004e1de9:
    return fn_005275de() != 0;
}
