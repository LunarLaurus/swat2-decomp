// 0x00515c70 OPEN flags=/O2 size=24
// OPEN: DIFFERENT size differs: the object's function "?fn_00515c70@S1@@QAEXXZ" is 32 bytes, declared 24 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=15 size=8 slots=0 regs_local=0 regs_eval=0 bytes=13
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; void fn_00515c70(void); };
int fn_00527b48(void);
extern "C" __declspec(dllimport) int __stdcall KillTimer(int, int);

void S1::fn_00515c70(void)
{
    fn_00527b48();
    KillTimer(this->f20, 0x21);
}
