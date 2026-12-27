// 0x0044bfe0 OPEN flags=/O2 size=74
// OPEN: DIFFERENT byte 65 (address 0x0044c021) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=1 bytes=3
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_00448f20(int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[21]; S3 *f78; int unk7c; int unk80; int unk84; int f88; int unk8c[25]; char ff0; S2 *fn_0044bfe0(void); };
struct S3 { int fn_00407b70(int); };
int fn_005278b4(void);
extern "C" __declspec(dllimport) int __stdcall PostMessageA(int, int, int, int);

S2 *S2::fn_0044bfe0(void)
{
    int v0;

    this->f78->fn_00407b70(0);
    this->ff0 = v0 = ((S1 *)((int *)this)[this->f88 + 42])->fn_00448f20(0xa4);
    PostMessageA(this->f20, 0xf6, 0, v0 & 0xff);
    fn_005278b4();
    return this;
}
