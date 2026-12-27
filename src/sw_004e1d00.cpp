// 0x004e1d00 OPEN flags=/O2 size=277
// OPEN: DIFFERENT size differs: the object's function "?fn_004e1d00@@YGXPAUS1@@@Z" is 224 bytes, declared 277; DISTANCE order=60 size=53 slots=0 regs_local=1 regs_eval=15 bytes=171
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S2 { int f0; };
struct S3 { int f0; int unk4[10]; };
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

void __stdcall fn_004e1d00(S1 *p1)
{
    int v0;
    S2 loc336;
    S3 loc332;
    S4 loc288;

    fn_00527776();
    v0 = FindFirstFileA((int)&g_005c05c8, &loc332);
    if (v0 == -1) {
        goto L004e1de1;
    }
    fn_005277d6(&loc288);
    SendMessageA(p1->f20, 0x19a, SendMessageA(p1->f20, 0x180, 0, loc336.f0), -1);
    if (!FindNextFileA(v0, &loc332)) {
        goto L004e1dd5;
    }
    do {
        fn_005277d6(&loc288);
        SendMessageA(p1->f20, 0x19a, SendMessageA(p1->f20, 0x180, 0, loc336.f0), -1);
    } while (FindNextFileA(v0, &loc332) != 0);
L004e1dd5:
    FindClose(v0);
    goto L004e1de9;
L004e1de1:
    FindClose(-1);
L004e1de9:
    fn_005275de();
}
