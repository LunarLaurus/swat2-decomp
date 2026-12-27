// 0x00408110 OPEN flags=/O2 size=29
// OPEN: DIFFERENT size differs: the object's function "?fn_00408110@S1@@QAEHXZ" is 32 bytes, declared 29 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=9 size=3 slots=0 regs_local=0 regs_eval=0 bytes=19
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int fn_00408110(void); };
extern int g_005d2090;
int __stdcall fn_0052764a(S1 *, int);

int S1::fn_00408110(void)
{
    return fn_0052764a(this, 0) ? this->f10 : 0;
}
