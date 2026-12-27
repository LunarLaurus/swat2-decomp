// 0x00401aa0 OPEN flags=/O1 size=85
// OPEN: DIFFERENT size differs: the object's function "?fn_00401aa0@@YAPAUS1@@H@Z" is 55 bytes, declared 85; DISTANCE order=15 size=30 slots=0 regs_local=3 regs_eval=0 bytes=47
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; };
struct S2 { int unk0[86]; int f158; };
extern int g_00541d10;
extern int g_00541d14;
extern S2 *g_005d2fa0;

S1 *fn_00401aa0(int p1)
{
    int v0;
    int v1;
    int v2;
    S1 *v3;

    v0 = g_00541d10;
    if (((int (*)(void))v0)() <= 0) {
        goto L00401aee;
    }
    v1 = g_00541d14;
    v2 = 0;
L00401ac7:
    v3 = ((S1 * (__stdcall *)(int))v1)(v2);
    if (v3->f4 == p1) {
    } else {
        if ((v2 + 1) < ((int (*)(void))v0)()) {
            v2 += 1;
            goto L00401ac7;
        }
L00401aee:
        v3 = 0;
    }
    return v3;
}
