// 0x00526180 OPEN flags=/O2 /GX size=187
// OPEN: DIFFERENT byte 147 (address 0x00526213) differs; DISTANCE order=14 size=0 slots=0 regs_local=0 regs_eval=0 bytes=24
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[19]; S6 *f70; void fn_00526180(void); };
struct S2 { };
struct S3 { int fn_00407b70(int); };
struct S4 { int fn_0050a910(int); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S6 { int unk0[1138]; char unk11c8; unsigned char f11c9; };
extern int g_00583f84;
extern S4 *g_005d2fa0;
S5 *fn_00527b36(void);
extern "C" __declspec(dllimport) int __stdcall KillTimer(int, int);
extern "C" __declspec(dllimport) int SendMessageA(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall Sleep(int);
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00407530, 0x80 bytes, members and their offsets unknown
struct fn_00407530 : fn_00404670 { fn_00407530(int, int, int, int, int, int, int, int); char pad[0x80]; };

void S1::fn_00526180(void)
{
    S3 *v1;

    v1 = (S3 *)new fn_00407530((int)&g_00583f84, 0, 1, 0, 0, 0, 0, 1);
    v1->fn_00407b70(1);
    Sleep(0x1f4);
    KillTimer(this->f20, 1);
    this->f70->f11c9 = 1;
    g_005d2fa0->fn_0050a910(1);
    SendMessageA(fn_00527b36()->f20, 0x10, 0, 0);
}
