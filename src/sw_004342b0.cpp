// 0x004342b0 MATCH flags=/O2 size=40
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); S2 *f4; int unk8; int unkc; int unk10; int unk14; S3 *f18; int fn_004342b0(void); };
struct S2 { int fn_00524fb0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int unk4; int f8; };
int fn_004a9140(int, int);

int S1::fn_004342b0(void)
{
    int v0 = this->f4->fn_00524fb0();

    if (v0) {
        fn_004a9140(v0, this->f18->f8);
    }
    return this->vf9();
}
