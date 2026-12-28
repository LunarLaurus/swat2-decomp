// 0x004234c0 MATCH flags=/O2 size=63
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; S2 *f4; int unk8; int unkc; int unk10; int f14; S3 *f18; void fn_004234c0(void); int fn_005163b0(void); };
struct S2 { int fn_005249f0(int, int); int fn_00524fb0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int unk4; unsigned int f8; };
int fn_004a9140(unsigned int, int);

void S1::fn_004234c0(void)
{
    int v0 = this->f4->fn_00524fb0();

    this->f14 = 0xe9;
    if (v0 == 0) {
        this->f4->fn_005249f0(0, 0xea);
        this->fn_005163b0();
    } else {
        fn_004a9140(v0, this->f18->f8);
    }
}
