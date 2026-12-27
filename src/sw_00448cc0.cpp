// 0x00448cc0 OPEN flags=/O2 /GX size=173
// OPEN: DIFFERENT byte 74 (address 0x00448d0a) differs; DISTANCE order=28 size=0 slots=0 regs_local=0 regs_eval=9 bytes=57
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[19]; S1 *f70; void fn_00448cc0(int, int, int, int, int, int, int, int, int, int); };
struct S2 { };
int __stdcall fn_00527a34(int);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00448510, 0x9c bytes, members and their offsets unknown
struct fn_00448510 : fn_00404670 { fn_00448510(int, int, int, int, int, int, int, int, int, int, int); char pad[0x9c]; };

void S1::fn_00448cc0(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9, int p10)
{
    S1 *v0;
    S1 *v5;

    v0 = this;
    while (v0->f70 != 0) {
        v0 = v0->f70;
    }
    v5 = (S1 *)new fn_00448510(fn_00527a34(GetParent(v0->f20)), p2, p3, p1, p4, p5, p6, p7, p8, p9, p10);
    v0->f70 = v5;
}
