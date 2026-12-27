// 0x00436fd0 MATCH flags=/O2 size=195
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); S3 *f4; int unk8; S4 *fc; int unk10; S5 *f14; int unk18; int f1c; unsigned char f20; unsigned char f21; void fn_00436fd0(void); };
struct S2 { int f0; };
struct S3 { int unk0[72]; S6 *f120; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(void); int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int f1c; };
struct S5 { int unk0[84]; char unk150; unsigned char f151; char unk152; unsigned char f153; };
struct S6 { int fn_00407dd0(int); };
extern S2 *g_00541c28;

void S1::fn_00436fd0(void)
{
    int v1;

    if (!((this->f1c >= 0x64) || (this->fc->f14 != 0))) {
        if (this->f20 && (this->f1c > 0x54)) {
            this->f20 = 0;
            this->f1c = 0x4c;
        }
        this->f1c += 2;
        this->f4->f120->fn_00407dd0(this->f1c);
        // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
        if (2 & *(char *)((char *)this + 28)) {
            this->fc->f1c = g_00541c28->f0;
        }
    }
    if (this->fc) {
        if (this->fc->f14) {
            if (this->f21 && !(((v1 = this->f1c) <= 0x46) || (this->f14->f151 != this->f14->f153))) {
                this->f1c = v1 - 1;
                this->f4->f120->fn_00407dd0(v1 - 1);
            } else {
                this->f4->f120->fn_00407dd0(0x46);
                this->vf9();
            }
            return;
        }
        this->fc->vf7();
    }
}
