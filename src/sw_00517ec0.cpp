// 0x00517ec0 OPEN flags=/O2 size=151
// OPEN: DIFFERENT byte 5 (address 0x00517ec5) differs; DISTANCE order=8 size=0 slots=0 regs_local=0 regs_eval=0 bytes=32
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[84]; char f150; unsigned char f151; char unk152; unsigned char f153; char f154; char unk155; short unk156; int f158; int f15c; int unk160; int f164; int unk168; int unk16c; int f170; int f174; void fn_00517ec0(void); };
extern int g_00541d1c;

void S1::fn_00517ec0(void)
{
    int v2;
    int v1;
    int v0;
    int v3;
    int v4;

    if (this->f164 <= 0) {
        goto L00517f16;
    }
    v0 = g_00541d1c;
    v4 = 0x7d00;
    v1 = 0;
L00517edd:
    v2 = this->f170;
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    v3 = ((int (*)(int, int, int, int))v0)(this->f158, this->f15c, *(int *)(v2 + v1 * 8), *(int *)((char *)(v2 + v1 * 8) + 4));
    if (v3 < v4) {
        this->f153 = (char)v1;
        v4 = v3;
    }
    if ((v1 + 1) < this->f164) {
        v1 += 1;
        goto L00517edd;
    }
L00517f16:
    if (!this->f154) {
        return;
    }
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    if (((char *)(this->f164 * this->f151 + this->f153))[this->f174] == this->f150) {
        this->f151 = this->f150;
    }
}
