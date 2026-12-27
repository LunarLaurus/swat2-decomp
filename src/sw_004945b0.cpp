// 0x004945b0 OPEN flags=/O2 size=300
// OPEN: DIFFERENT size differs: the object's function "?fn_004945b0@S1@@QAEXXZ" is 304 bytes, declared 300 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=68 size=4 slots=3 regs_local=0 regs_eval=0 bytes=249
// OPEN: tried: Reddington search over spellings.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { void fn_004945b0(void); };
struct S2 { int f0; int unk4; int unk8; int unkc; int f10; char unk14; unsigned char f15; char unk16; unsigned char f17; int unk18; };
struct S3 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; };
struct S4 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; };
struct S5 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; };
extern int g_0054106c;
extern int g_00575ca4;
int __stdcall fn_005278a2(int);
extern "C" __declspec(dllimport) int __stdcall CreateFontIndirectA(S2 *);

void S1::fn_004945b0(void)
{
    int v0;
    S2 loc180;
    S3 loc152;
    S2 loc120;
    S4 loc92;
    S2 loc60;
    S5 loc32;

    memset((void *)&loc60, 0, 0x3c);
    loc60.f17 = 1;
    loc60.f0 = 0xf;
    strcpy((char *)&loc32, (char *)(v0 - (strlen((const char *)(int)&g_00575ca4) + 1)));
    fn_005278a2(CreateFontIndirectA(&loc60));
    memset((void *)&loc120, 0, 0x3c);
    loc120.f17 = 1;
    loc120.f10 = 0x2bc;
    loc120.f0 = 0x12;
    strcpy((char *)&loc92, (char *)(v0 - (strlen((const char *)(int)&g_00575ca4) + 1)));
    fn_005278a2(CreateFontIndirectA(&loc120));
    memset((void *)&loc180, 0, 0x3c);
    loc180.f17 = 1;
    loc180.f15 = 1;
    loc180.f0 = 0xf;
    strcpy((char *)&loc152, (char *)(v0 - (strlen((const char *)(int)&g_00575ca4) + 1)));
    fn_005278a2(CreateFontIndirectA(&loc180));
}
