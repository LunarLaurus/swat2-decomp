// 0x004916b0 MATCH flags=/O2 size=58
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); S3 *f4; S2 *f8; void fn_004916b0(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual int vf8(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
struct S3 { int fn_00523cd0(int, int, int, int, int, int); };

void S1::fn_004916b0(void)
{
    S2 *v0 = this->f8;

    if (v0->vf8()) {
        this->f4->fn_00523cd0(v0->f1c, v0->f20, 1, 1, 0xd1, 1);
        return;
    }
    this->vf9();
}
