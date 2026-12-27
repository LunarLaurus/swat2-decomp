// 0x0040c850 OPEN flags=/O2 size=137
// OPEN: DIFFERENT size differs: the object's function "?fn_0040c850@S1@@QAEXXZ" is 96 bytes, declared 137; DISTANCE order=30 size=41 slots=0 regs_local=1 regs_eval=0 bytes=71
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int unk14; int unk18; int unk1c; int f20; unsigned char f24; char unk25; short unk26; int unk28; int f2c; void fn_0040c850(void); int fn_0040c8e0(S1 *, int); int fn_0043ee40(void); };
extern int g_00541d94;
extern int g_00541d98;
S1 *fn_005272b0(int);

void S1::fn_0040c850(void)
{
    S1 *v0;
    int v1;

    if (!this->f24) {
        v0 = this;
        goto L0040c8c2;
    }
    ((int (*)(void))g_00541d94)();
    if (!((char (__stdcall *)(int, int))g_00541d98)(0x2c, 0)) {
        v0 = this;
        goto L0040c8c2;
    }
    this->f24 = 0;
    v0 = fn_005272b0(0x20);
    if (v0) {
        v1 = v0->fn_0040c8e0(this, this->f2c);
        goto L0040c8b7;
    }
    v1 = 0;
L0040c8b7:
    this->f10 = v1;
L0040c8c2:
    this->fn_0043ee40();
}
