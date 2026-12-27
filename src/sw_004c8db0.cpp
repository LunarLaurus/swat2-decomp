// 0x004c8db0 OPEN flags=/O2 size=164
// OPEN: DIFFERENT size differs: the object's function "?fn_004c8db0@S1@@QAEHHPAUS2@@@Z" is 160 bytes, declared 164; DISTANCE order=10 size=4 slots=0 regs_local=0 regs_eval=0 bytes=108
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[252]; S2 *f3f0; int f3f4; int fn_004c8db0(int, S2 *); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int f28; int f2c; int f30; int f34; };
extern int g_00541ac8;
extern int g_00541b4c;
extern int g_005d2fa0;
int fn_0048e720(int, int, int, int, int, int, int);
int fn_0048f670(S2 *, int);

int S1::fn_004c8db0(int p1, S2 *p2)
{
    if (p2->vf5() == 0x16) {
        if (!(((int (*)(void))g_00541ac8)() && !((int (*)(void))g_00541b4c)())) {
            fn_0048f670(p2, 0x14);
        }
        return 0;
    }
    if (p1 == 0x72) {
        this->f3f0 = p2;
        return 0;
    }
    if ((p1 != 0x73) || (((int (*)(void))g_00541ac8)() && !((int (*)(void))g_00541b4c)())) {
        return 0;
    }
    this->f3f4 = fn_0048e720(p2->f2c, p2->f1c, p2->f20, p2->f30, p2->f34, p2->f28, 0);
    return 0;
}
