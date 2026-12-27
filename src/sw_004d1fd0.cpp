// 0x004d1fd0 OPEN flags=/O2 size=53
// OPEN: DIFFERENT size differs: the object's function "?fn_004d1fd0@S1@@QAEHH@Z" is 64 bytes, declared 53 (if the 11 extra bytes are the file's own static init and exit code, declare behind=11 on the header line); DISTANCE order=14 size=11 slots=0 regs_local=0 regs_eval=0 bytes=24
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_004d1fd0(int); };
int fn_00527830(void);
int __stdcall fn_00527b60(int);
extern "C" __declspec(dllimport) int __stdcall SetTimer(int, int, int, int);

int S1::fn_004d1fd0(int p1)
{
    int v0 = fn_00527830();

    if (v0 == -1) {
        return 0 | v0;
    }
    fn_00527b60(0);
    SetTimer(this->f20, 1, 0x2ee, 0);
    return 0;
}
