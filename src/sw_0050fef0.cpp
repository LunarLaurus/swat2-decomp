// 0x0050fef0 OPEN flags=/O2 size=62
// OPEN: DIFFERENT size differs: the object's function "?fn_0050fef0@S1@@QAEXHH@Z" is 48 bytes, declared 62; DISTANCE order=7 size=14 slots=0 regs_local=1 regs_eval=0 bytes=34
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[201]; int f324; void fn_0050fef0(int, int); };
struct S2 { int unk0[114]; int f1c8; };
extern S2 *g_005d2fa0;
unsigned char __stdcall fn_00527638(int);
int __stdcall fn_0052764a(int, int);

void S1::fn_0050fef0(int p1, int p2)
{
    int v1 = g_005d2fa0->f1c8;

    if (0 == p2) {
        if (fn_0052764a(p1, 0) != v1) {
            return;
        }
        fn_00527638(p1);
    }
}
