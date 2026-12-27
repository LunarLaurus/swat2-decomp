// 0x00500cb0 OPEN flags=/O2 size=74
// OPEN: DIFFERENT size differs: the object's function "?fn_00500cb0@S1@@QAEPAU1@HPAUS2@@@Z" is 80 bytes, declared 74 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=9 size=6 slots=0 regs_local=4 regs_eval=0 bytes=42
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S1 *fn_00500cb0(int, S2 *); };
struct S2 { int unk0; int unk4; int f8; S3 *fc; };
struct S3 { int unk0; int unk4; int f8; };
struct S4 { S2 *f0; };
S3 *__stdcall fn_00500db0(int);
S4 *__stdcall fn_005278d8(int);
extern "C" __declspec(dllimport) int __stdcall SetWindowLongA(int, int, int);
void fn_00500b70(void);

S1 *S1::fn_00500cb0(int p1, S2 *p2)
{
    p2->fc = fn_00500db0(p1);
    fn_005278d8(p1)->f0 = p2;
    if (p2->fc == 0) {
        p2->f8 = SetWindowLongA(p1, -4, (int)fn_00500b70);
        return this;
    }
    p2->f8 = p2->fc->f8;
    return this;
}
