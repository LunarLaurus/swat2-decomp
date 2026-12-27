// 0x0046c970 OPEN flags=/O2 size=38
// OPEN: DIFFERENT size differs: the object's function "?fn_0046c970@S1@@QAEHHHH@Z" is 32 bytes, declared 38; DISTANCE order=4 size=6 slots=0 regs_local=1 regs_eval=0 bytes=16
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_0046c970(int, int, int); };
struct S2 { int unk0[16]; S3 *f40; };
struct S3 { int fn_00489650(void); };
int fn_00527830(void);
S2 *__stdcall fn_00527a34(int);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);

int S1::fn_0046c970(int p1, int p2, int p3)
{
    fn_00527a34(GetParent(this->f20))->f40->fn_00489650();
    return fn_00527830();
}
