// 0x00488310 OPEN flags=/O2 size=165
// OPEN: DIFFERENT size differs: the object's function "?fn_00488310@S1@@QAEXHH@Z" is 160 bytes, declared 165; DISTANCE order=4 size=5 slots=0 regs_local=0 regs_eval=0 bytes=94
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[132]; int f234; void fn_00488310(int, int); };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0[68]; int f110; };
extern int g_00541298;
extern int g_005415d8;
extern int g_00541c40;
extern int g_00572a44;
extern int g_00585ba0;
int fn_00527830(void);
int __stdcall fn_0052784e(int, int, int, int, int, int);
S2 *fn_00527a16(void);
extern "C" __declspec(dllimport) int __stdcall IsZoomed(int);

void S1::fn_00488310(int p1, int p2)
{
    S3 *v0;

    (v0 = fn_00527a16()->f4)->f110 = p1;
    fn_00527830();
    if (!((int (*)(int, int, int))g_00541c40)((int)&g_00572a44, (int)&g_00585ba0, 0)) {
        return;
    }
    if (p1) {
        if (!IsZoomed(this->f20)) {
            return;
        }
        fn_0052784e(g_00541298, 0, 0, 0x500, 0x400, 3);
        return;
    }
    if (IsZoomed(this->f20) && (this->f234 == 0)) {
        fn_0052784e(g_005415d8, 0, 0, 0x500, 0x400, 0x13);
    }
}
