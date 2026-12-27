// 0x004906a0 OPEN flags=/O2 size=107
// OPEN: DIFFERENT size differs: the object's function "?fn_004906a0@S1@@QAEHXZ" is 96 bytes, declared 107; DISTANCE order=25 size=11 slots=0 regs_local=2 regs_eval=0 bytes=69
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int f24; int fn_004906a0(void); };
struct S2 { int fn_0048f4b0(void); int fn_0048f4f0(void); };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;

int S1::fn_004906a0(void)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;

    v0 = this->f8;
    this->f14 = 1;
    ((int (*)(void))g_00541d94)();
    v1 = ((int (__stdcall *)(int, int))g_00541d98)(1, 0);
    v2 = v1 & 0xff;
    if (!v2) {
        goto L00490707;
    }
    v3 = this->f24;
    v4 = v3 >> 2;
    v5 = v2 - v4;
    if (v5 <= 0x1e) {
        v0->fn_0048f4b0();
        v2 = ((int (__stdcall *)(int, int))g_00541d9c)(1, 1);
L00490707:
        return v2;
    }
    v0->fn_0048f4f0();
    return ((int (__stdcall *)(int, int))g_00541d9c)(1, v5);
}
