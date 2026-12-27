// 0x00524660 OPEN flags=/O2 size=103
// OPEN: DIFFERENT size differs: the object's function "?fn_00524660@S1@@QAEDHH@Z" is 112 bytes, declared 103 (if the 9 extra bytes are the file's own static init and exit code, declare behind=9 on the header line); DISTANCE order=12 size=9 slots=0 regs_local=0 regs_eval=0 bytes=66
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00442980(S2 *); char fn_00524660(int, int); };
struct S2 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00542428;
S2 *fn_005272b0(int);

char S1::fn_00524660(int p1, int p2)
{
    S2 *v2;
    unsigned char v3;

    ((int (*)(void))g_00541d94)();
    if ((v3 = ((char (__stdcall *)(int, int))g_00541d98)(0x43, 0)) != 0) {
        return v3;
    }
    v2 = fn_005272b0(0x28);
    if (v2) {
        v2->f4 = 0;
        v2->f1c = 0;
        v2->f20 = 0;
        v2->f0 = (int)&g_00542428;
    } else {
        v2 = 0;
    }
    v2->f4 = 0x22;
    v2->f8 = p1;
    v2->f24 = p2;
    v3 = this->fn_00442980(v2);
    return v3;
}
