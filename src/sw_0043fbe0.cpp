// 0x0043fbe0 OPEN flags=/O2 size=106
// OPEN: DIFFERENT size differs: the object's function "?fn_0043fbe0@S1@@QAEDH@Z" is 112 bytes, declared 106 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=9 size=6 slots=0 regs_local=0 regs_eval=0 bytes=60
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[86]; unsigned char f158; char fn_0043fbe0(int); int fn_00442980(S2 *); };
struct S2 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00542428;
S2 *fn_005272b0(int);

char S1::fn_0043fbe0(int p1)
{
    char v1;
    S2 *v2;

    v1 = this->f158;
    if (v1 == 0) {
        ((int (*)(void))g_00541d94)();
        v1 = ((char (__stdcall *)(int, int))g_00541d98)(0x18, 0);
        if (v1 == 0) {
            if (v2 = fn_005272b0(0x28)) {
                v2->f4 = 0;
                v2->f1c = 0;
                v2->f20 = 0;
                v2->f0 = (int)&g_00542428;
            } else {
                v2 = 0;
            }
            v2->f8 = p1;
            v2->f4 = 0x11;
            v1 = (char)this->fn_00442980(v2);
        }
    }
    return v1;
}
