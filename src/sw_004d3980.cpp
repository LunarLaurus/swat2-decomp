// 0x004d3980 OPEN flags=/O2 size=191
// OPEN: DIFFERENT size differs: the object's function "?fn_004d3980@S1@@QAEXHHH@Z" is 192 bytes, declared 191 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=4 size=1 slots=0 regs_local=0 regs_eval=0 bytes=7
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[125]; S2 *f1f4; S2 *f1f8; S2 *f1fc; S2 *f200; S2 *f204; void fn_004d3980(int, int, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_0047cd90(int); };
extern int g_00541e28;
int fn_00527830(void);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall IsWindowVisible(int);

void S1::fn_004d3980(int p1, int p2, int p3)
{
    if (!IsWindowVisible(this->f1f4->f20)) {
        goto L004d3a34;
    }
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
L004d3a34:
    fn_00527830();
}
