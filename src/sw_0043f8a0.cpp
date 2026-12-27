// 0x0043f8a0 OPEN flags=/O2 size=176
// OPEN: DIFFERENT size differs: the object's function "?fn_0043f8a0@S2@@QAEXXZ" is 144 bytes, declared 176; DISTANCE order=20 size=32 slots=0 regs_local=2 regs_eval=6 bytes=98
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; int unk4[70]; int f11c; int unk120; int f124; int unk128; int unk12c; int unk130; int unk134; int unk138; int unk13c; int f140; int unk144; int unk148; unsigned char f14c; char unk14d; short unk14e; int f150; int f154; unsigned char f158; char unk159; short unk15a; int unk15c; int f160; int f164; int unk168[27]; int f1d4; int f1d8; void fn_0043f8a0(void); int fn_005252d0(void); };
extern int g_005462d0;
extern int g_00575aec;
int fn_005272b0(int);

void S2::fn_0043f8a0(void)
{
    int v0;
    S1 *v1;

    this->fn_005252d0();
    this->f0 = (int)&g_005462d0;
    this->f11c = 0;
    this->f14c = 0;
    this->f124 = 0;
    this->f140 = fn_005272b0(8);
    this->f1d4 = 0;
    this->f1d8 = 0;
    this->f160 = 0;
    this->f164 = 0;
    this->f150 = 0;
    this->f154 = 0;
    this->f158 = 0;
    if (g_00575aec > 0) {
        v0 = 0;
        v1 = (S1 *)((int)this + 0x168);
        for (;;) {
            v1->f0 = 0;
            v0 += 1;
            if (v0 >= g_00575aec) {
                break;
            }
            v1 = (S1 *)((int)v1 + 4);
        }
    }
}
