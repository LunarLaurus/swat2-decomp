// 0x004cc890 OPEN flags=/O2 size=184
// OPEN: DIFFERENT size differs: the object's function "?fn_004cc890@S1@@QAEXPAUS2@@@Z" is 128 bytes, declared 184; DISTANCE order=39 size=56 slots=0 regs_local=11 regs_eval=4 bytes=107
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual void vf44(void); virtual void vf45(void); virtual void vf46(void); virtual void vf47(void); virtual int vf48(void); int unk4[32]; S3 *f84; int unk88; int unk8c; int unk90; int unk94; int unk98; int unk9c; int fa0; void fn_004cc890(S2 *); };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { int unk0; int unk4; int f8; };
S1 *fn_005272b0(int);
S3 *fn_005275fc(void);
int __stdcall fn_00527d28(int, S2 *, int);

void S1::fn_004cc890(S2 *p1)
{
    S1 *v0;
    S3 *v1;
    S3 *v3;
    int v4;
    int v5;
    int v7;

    if (this->f84 != 0) {
        v0 = this;
    } else {
        v0 = fn_005272b0(0x14);
        if (v0) {
            v1 = fn_005275fc();
        } else {
            v1 = 0;
        }
        this->f84 = v1;
        this->fa0 = 0;
    }
    v3 = this->f84;
    v4 = v3->f8;
    if (v4) {
        v5 = 0;
        while (v5 < v4) {
            v5 += 1;
        }
        v7 = 1;
    } else {
        v5 = 0;
        v7 = 1;
    }
    fn_00527d28(v5, p1, v7);
    if (p1->f8 != 2) {
        this->fa0 += 1;
    }
    this->vf48();
}
