// 0x004a2760 OPEN flags=/O2 size=94
// OPEN: DIFFERENT size differs: the object's function "?fn_004a2760@S3@@QAEHXZ" is 96 bytes, declared 94 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=5 size=2 slots=0 regs_local=0 regs_eval=2 bytes=30
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; int f4; int f8; int unkc; int f10; int unk14; int unk18; int unk1c; int unk20; int unk24; };
struct S2 { S5 *f0; };
struct S3 { int fn_004a04c0(void); int fn_004a2760(void); };
struct S4 { int unk0[114]; int f1c8; int unk1cc[135]; int f3e8; };
struct S5 { int unk0; int f4; };
extern int g_00541ac8;
extern int g_00541d80;
extern S4 *g_005d2fa0;

int S3::fn_004a2760(void)
{
    S4 *v0;
    S1 loc40;

    if (((int (*)(void))g_00541ac8)()) {
        v0 = g_005d2fa0;
        loc40.f0 = 0x34;
        loc40.f8 = 0;
        loc40.f4 = v0->f3e8;
        loc40.f10 = v0->f1c8;
        return ((int (*)(S1 *, int))((S2 * (*)(void))g_00541d80)()->f0->f4)(&loc40, 0x28);
    }
    return this->fn_004a04c0();
}
