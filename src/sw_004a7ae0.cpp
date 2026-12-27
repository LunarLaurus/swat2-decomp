// 0x004a7ae0 OPEN flags=/O2 size=154
// OPEN: DIFFERENT size differs: the object's function "?fn_004a7ae0@@YGPAUS1@@HHHH@Z" is 144 bytes, declared 154; DISTANCE order=30 size=10 slots=0 regs_local=7 regs_eval=1 bytes=82
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[114]; int f1c8; int fn_00507310(int); };
struct S2 { int f0; int f4; int unk8; int unkc; int f10; int unk14; int unk18; int unk1c; int unk20; int unk24; };
struct S3 { S4 *f0; };
struct S4 { int unk0; int f4; };
extern int g_00541ac4;
extern int g_00541d20;
extern int g_00541d80;
extern S1 *g_005d2fa0;
int __stdcall fn_00527d28(int, int, int);

S1 *__stdcall fn_004a7ae0(int p1, int p2, int p3, int p4)
{
    S1 *v0;
    int v1;
    S2 loc40;

    v0 = g_005d2fa0;
    if (v0->f1c8 != p3) {
        return v0;
    }
    v1 = ((int (__stdcall *)(int, int))g_00541d20)(p1, p2);
    g_005d2fa0->fn_00507310(p4);
    if (p1 != ((int (*)(void))g_00541ac4)()) {
        fn_00527d28(0, v1, 1);
    }
    loc40.f0 = 0x3c;
    loc40.f4 = p4;
    loc40.f10 = g_005d2fa0->f1c8;
    v0 = ((S1 * (__stdcall *)(S2 *, int))((S3 * (*)(void))g_00541d80)()->f0->f4)(&loc40, 0x28);
    return v0;
}
