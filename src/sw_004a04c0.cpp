// 0x004a04c0 OPEN flags=/O2 size=123
// OPEN: DIFFERENT size differs: the object's function "?fn_004a04c0@S1@@QAEXXZ" is 128 bytes, declared 123 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=18 size=5 slots=0 regs_local=0 regs_eval=0 bytes=64
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[16]; S3 *f40; int unk44[1158]; S4 *f125c; void fn_004a04c0(void); int fn_004a5760(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S3 { int unk0[21]; unsigned int f54; };
struct S4 { virtual void vf0(void); virtual int vf1(int); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_005d25b0;
int fn_004a5ad0(void);
S2 *fn_00527b36(void);
int __stdcall fn_00527b3c(int);
extern "C" __declspec(dllimport) int __stdcall KillTimer(int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

void S1::fn_004a04c0(void)
{
    S2 *v0;

    this->f40->f54 = 1;
    if (this->f125c) {
        KillTimer(this->f125c->f20, 1);
        fn_00527b3c(1);
        if (this->f125c) {
            this->f125c->vf1(1);
        }
        this->f125c = 0;
    }
    if (g_005d25b0 >= 28) {
        fn_004a5ad0();
    }
    this->fn_004a5760();
    v0 = fn_00527b36();
    SendMessageA(v0->f20, 0x10, 0, 0);
}
