// 0x0045cf30 MATCH flags=/O2 size=51
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_00481c50(int, int); };
struct S2 { int unk0[176]; S3 *f2c0; void fn_0045cf30(void); };
struct S3 { int unk0[16]; int f40; };

void S2::fn_0045cf30(void)
{
    if (this->f2c0) {
        switch (this->f2c0->f40) {
        case 2:
            ((S1 *)((int)this + 0x84))->fn_00481c50(1, 1);
            return;
        case 1:
            goto L0045cf53;
        default:
            return;
        }
        return;
L0045cf53:
        ((S1 *)((int)this + 0x84))->fn_00481c50(2, 1);
    }
}
