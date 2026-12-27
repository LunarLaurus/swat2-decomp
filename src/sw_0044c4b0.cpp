// 0x0044c4b0 OPEN flags=/O2 size=74
// OPEN: DIFFERENT size differs: the object's function "?fn_0044c4b0@S2@@QAEXXZ" is 80 bytes, declared 74 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=9 size=6 slots=0 regs_local=0 regs_eval=0 bytes=5
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_00448f20(int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[21]; S3 *f78; int unk7c; int unk80; int unk84; int f88; int unk8c[25]; unsigned char ff0; void fn_0044c4b0(void); };
struct S3 { int fn_00407b70(int); };
int fn_005278b4(void);
extern "C" __declspec(dllimport) int __stdcall PostMessageA(int, int, int, int);

void S2::fn_0044c4b0(void)
{
    short v1;

    this->f78->fn_00407b70(0);
    this->ff0 = v1 = ((S1 *)((int *)this)[this->f88 + 42])->fn_00448f20(0xd8);
    PostMessageA(this->f20, 0xf6, 1, v1 & 0xff);
    fn_005278b4();
}
