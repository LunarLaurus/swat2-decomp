// 0x004d3980 OPEN flags=/O2 size=191
// OPEN: DIFFERENT byte 180 (address 0x004d3a34) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=1 bytes=3
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[125]; S2 *f1f4; S2 *f1f8; S2 *f1fc; S2 *f200; S2 *f204; S1 *fn_004d3980(int, int, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_0047cd90(int); };
extern int g_00541e28;
int fn_00527830(void);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall IsWindowVisible(int);

S1 *S1::fn_004d3980(int p1, int p2, int p3)
{
    if (IsWindowVisible(this->f1f4->f20)) {
        this->f1f4->fn_0047cd90(0);
        this->f1f8->fn_0047cd90(0);
        this->f1fc->fn_0047cd90(0);
        this->f200->fn_0047cd90(0);
        this->f204->fn_0047cd90(0);
        InvalidateRect(this->f1f4->f20, 0, 0);
        InvalidateRect(this->f1f8->f20, 0, 0);
        InvalidateRect(this->f1fc->f20, 0, 0);
        InvalidateRect(this->f200->f20, 0, 0);
        InvalidateRect(this->f204->f20, 0, 0);
    }
    fn_00527830();
    return this;
}
