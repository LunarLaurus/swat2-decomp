// 0x00436df0 MATCH flags=/O2 size=62
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); int unk4; int unk8; int unkc; int unk10; S2 *f14; int unk18; int f1c; unsigned char f20; int fn_00436df0(void); };
struct S2 { int unk0[85]; unsigned char f154; int fn_00517ec0(void); };

int S1::fn_00436df0(void)
{
    this->f20 = 1;
    if (this->f14->f154) {
        this->f1c = 0x64;
        this->f14->fn_00517ec0();
        goto out;
    }
    this->f1c = 0x46;
    this->f14->fn_00517ec0();
out:
    return this->vf9();
}
