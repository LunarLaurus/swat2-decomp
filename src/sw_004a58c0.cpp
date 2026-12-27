// 0x004a58c0 OPEN flags=/O2 size=45
// OPEN: DIFFERENT size differs: the object's function "?fn_004a58c0@S1@@QAEHHH@Z" is 48 bytes, declared 45 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=8 size=3 slots=0 regs_local=2 regs_eval=0 bytes=25
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_004a58c0(int, int); };
struct S2 { int fn_0050a910(int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern S2 *g_005d2fa0;
S3 *fn_00527b36(void);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S1::fn_004a58c0(int p1, int p2)
{
    S3 *v0 = fn_00527b36();

    g_005d2fa0->fn_0050a910(1);
    SendMessageA(v0->f20, 0x10, 0, 0);
    return 0;
}
