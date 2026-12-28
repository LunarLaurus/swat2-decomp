// 0x00408770 OPEN flags=/O2 size=130
// OPEN: DIFFERENT size differs: the object's function "?fn_00408770@S1@@QAEDPAUS2@@@Z" is 144 bytes, declared 130 (if the 14 extra bytes are the file's own static init and exit code, declare behind=14 on the header line); DISTANCE order=33 size=14 slots=0 regs_local=1 regs_eval=0 bytes=64
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual char vf9(int, int); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(S3 *, S4 *); int unk4; int unk8; int fc; int f10; int unk14; int unk18; int f1c; unsigned int f20; char fn_00408770(S2 *); };
struct S2 { int f0; int f4; };
struct S3 { int f0; };
struct S4 { int f0; };

char S1::fn_00408770(S2 *p1)
{
    int v0;
    int v1;
    int v2;
    S3 loc8;
    S4 loc4;

    v0 = 0;
    while (1) {
        this->vf13(&loc8, &loc4);
        if (!this->vf9(loc8.f0, loc4.f0)) {
            v1 = this->fc;
            v2 = loc4.f0;
            this->fc = this->fc + loc8.f0;
            p1->f0 = v1 + loc8.f0;
            this->f10 += v2;
            p1->f4 = this->f10;
            return 1;
        }
        this->f1c = loc8.f0;
        this->f20 = loc4.f0;
        if ((1 + v0) >= 4) {
            break;
        }
        v0 = 0 + 1;
    }
    this->f1c = -loc8.f0;
    this->f20 = -loc4.f0;
    return 0;
}
