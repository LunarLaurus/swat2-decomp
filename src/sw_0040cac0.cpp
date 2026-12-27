// 0x0040cac0 MATCH flags=/O2 /GX size=107
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; int unk8; S3 *fc; int unk10; int unk14; int f18; int fn_0040cac0(void); };
struct S2 { };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_0040cb30, 0x2c bytes, members and their offsets unknown
struct fn_0040cb30 : fn_00404670 { fn_0040cb30(int, int); char pad[0x2c]; };

int S1::fn_0040cac0(void)
{
    S3 *v1;

L0040cac0:
    v1 = (S3 *)new fn_0040cb30(this->f4, this->f18 + 0xc);
L0040cb09:
    this->fc = v1;
    return v1->vf5();
}
