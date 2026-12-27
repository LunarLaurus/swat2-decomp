// 0x00419420 MATCH flags=/O2 /GX size=190
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S4 *f4; S5 *f8; S3 *fc; int unk10; unsigned char f14; void fn_00419420(void); int fn_00419570(void); };
struct S2 { };
struct S3 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int unk0[87]; short unk15c; unsigned char f15e; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_004222b0, 0x28 bytes, members and their offsets unknown
struct fn_004222b0 : fn_00404670 { fn_004222b0(S4 *, int); char pad[0x28]; };

void S1::fn_00419420(void)
{
    S3 *v1;

    if (this->fc) {
        this->fc->vf1(1);
    }
    this->fc = 0;
    if (this->f14 == 0) {
        if (this->f4->f15e != 0) {
            goto L004194b3;
        }
        v1 = (S3 *)new fn_004222b0(this->f4, 0);
        this->fc = v1;
        v1->vf5();
        this->f14 = 1;
        return;
    }
L004194b3:
    this->f4->f15e = 0;
    this->f8->f14 = 1;
    this->fn_00419570();
}
