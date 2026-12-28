// 0x00446c30 OPEN flags=/O2 size=77
// OPEN: DIFFERENT size differs: the object's function "?fn_00446c30@S1@@QAEXXZ" is 80 bytes, declared 77 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=9 size=3 slots=0 regs_local=0 regs_eval=4 bytes=48
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; unsigned char fc; char unkd; short unke; int unk10; int unk14; int f18; int unk1c; int unk20; unsigned char f24; char unk25; short unk26; int unk28; int unk2c; int unk30; int unk34; int unk38; int f3c; void fn_00446c30(void); int fn_00447050(int, int, int); int fn_00447c70(int); int fn_00447ca0(int); };

void S1::fn_00446c30(void)
{
    int v1;
    int v3;
    char v0;

    this->fn_00447c70(0);
    this->fn_00447ca0(0);
    v0 = this->fc;
    this->f24 = 0;
    if ((unsigned char)v0 >= 1) {
        if ((unsigned char)v0 > 0) {
            v1 = 0;
            for (v3 = 0; 1; v3 += 0x3c) {
                // STAND-IN: unknown type, value read or written at +0x20, the structure is unknown
                *(int *)((char *)(this->f18 + v3) + 32) = 0;
                if (++v1 >= this->fc) {
                    break;
                }
            }
        }
        this->fn_00447050(1, this->f3c, 1);
    }
}
