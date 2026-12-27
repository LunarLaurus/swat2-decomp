// 0x004d1fd0 OPEN flags=/O2 size=53
// OPEN: DIFFERENT size differs: the object's function "?fn_004d1fd0@S1@@QAEPAU1@H@Z" is 48 bytes, declared 53; DISTANCE order=11 size=5 slots=0 regs_local=0 regs_eval=0 bytes=29
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; S1 *fn_004d1fd0(int); };
int fn_00527830(void);
int __stdcall fn_00527b60(int);
extern "C" __declspec(dllimport) int __stdcall SetTimer(int, int, int, int);

S1 *S1::fn_004d1fd0(int p1)
{
    if (fn_00527830() == -1) {
        return this;
    }
    fn_00527b60(0);
    SetTimer(this->f20, 1, 0x2ee, 0);
    return this;
}
