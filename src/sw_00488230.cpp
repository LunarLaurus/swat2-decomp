// 0x00488230 OPEN flags=/O2 size=216
// OPEN: DIFFERENT size differs: the object's function "?fn_00488230@S1@@QAEPAU1@HH@Z" is 208 bytes, declared 216; DISTANCE order=18 size=8 slots=0 regs_local=11 regs_eval=1 bytes=88
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[120]; unsigned char f204; char unk205; short unk206; int unk208[9]; int f22c; int f230; int fn_00487670(void); S1 *fn_00488230(int, int); };
extern int g_00541298;
extern int g_0054129c;
extern int g_00541c40;
extern int g_00572a44;
extern int g_00585ba0;
int fn_005027a0(void);
int fn_005030c0(void);
int fn_00527830(void);
int __stdcall fn_0052784e(int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall IsZoomed(int);

S1 *S1::fn_00488230(int p1, int p2)
{
    int v0;
    int v1;

    fn_00527830();
    v0 = g_00541c40;
    if (p1 != 0xf030) {
        goto L00488299;
    }
    if (!((int (*)(int, int, int))v0)((int)&g_00572a44, (int)&g_00585ba0, 0)) {
        goto L00488283;
    }
    fn_0052784e(g_00541298, 0, 0, this->f22c, this->f230, 0x40);
L00488283:
    if (!this->f204) {
        goto L00488299;
    }
    fn_005027a0();
    fn_005030c0();
L00488299:
    if (p1 != 0xf120) {
        goto L00488302;
    }
    if (!((int (*)(int, int, int))v0)((int)&g_00572a44, (int)&g_00585ba0, 0)) {
        goto L004882e5;
    }
    if (IsZoomed(this->f20)) {
        v1 = g_00541298;
    } else {
        v1 = g_0054129c;
    }
    fn_0052784e(v1, 0, 0, 0, 0, 3);
L004882e5:
    if (!this->f204) {
        goto L004882fb;
    }
    fn_005027a0();
    fn_005030c0();
L004882fb:
    this->fn_00487670();
L00488302:
    ;
    return this;
}
