// 0x004a7980 OPEN flags=/O2 size=316
// OPEN: DIFFERENT size differs: the object's function "?fn_004a7980@S2@@QAEHHH@Z" is 304 bytes, declared 316; DISTANCE order=2 size=12 slots=0 regs_local=0 regs_eval=0 bytes=24
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_00491100(int); };
struct S2 { int unk0[1071]; int f10bc; int unk10c0[58]; int f11a8; int unk11ac; int unk11b0; int f11b4; int unk11b8; int f11bc; int fn_0049d5d0(void); int fn_004a6960(void); int fn_004a69b0(void); int fn_004a7980(int, int); };
struct S3 { int unk0[15]; int f3c; };
struct S4 { int unk0[244]; int f3d0; S3 *fn_00507310(int); };
extern int g_00541e20;
extern S4 *g_005d2fa0;
int __stdcall fn_00527a3a(int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S2::fn_004a7980(int p1, int p2)
{
    int v4;
    int v0;
    S3 *v1;
    int v3;
    int v5;

    v0 = this->f11bc;
    if (((v0 != 1) && (v0 != 3)) || (this->f11b4 == -1)) {
        return v0;
    }
    v5 = ((int *)g_005d2fa0->f3d0)[v3 = (v1 = g_005d2fa0->fn_00507310(this->f11a8))->f3c];
    v0 = SendMessageA(this->f10bc, 0x150, v4 = SendMessageA(this->f10bc, 0x147, 0, 0), 0);
    if (v0 != v5) {
        return v0;
    }
    if (p1 == 3) {
        ((S1 *)((int)this + 0x6d8))->fn_00491100(-1);
    }
    if (p1 == 1) {
        ((S1 *)((int)this + 0x760))->fn_00491100(-1);
    }
    if (p1 == 2) {
        ((S1 *)((int)this + 0x7e8))->fn_00491100(-1);
    }
    if (p1 == 4) {
        ((S1 *)((int)this + 0x870))->fn_00491100(-1);
    }
    if (p1 == 5) {
        ((S1 *)((int)this + 0x8f8))->fn_00491100(-1);
    }
    if (p1 == 6) {
        ((S1 *)((int)this + 0x980))->fn_00491100(-1);
    }
    if (p1 == 7) {
        ((S1 *)((int)this + 0xa08))->fn_00491100(-1);
    }
    this->fn_004a6960();
    this->fn_004a69b0();
    this->f11b4 = -1;
    fn_00527a3a(0);
    fn_00527a3a(0);
    return this->fn_0049d5d0();
}
