// 0x0042bb10 MATCH flags=/O2 /GX size=115
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S2 { int unk0; int f4; int unk8; S4 *fc; int unk10; int unk14; S5 *f18; int fn_0042bb10(void); };
struct S3 { };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_0042bb90, 0x2c bytes, members and their offsets unknown
struct fn_0042bb90 : fn_00404670 { fn_0042bb90(int, S1 *, int, int); char pad[0x2c]; };

int S2::fn_0042bb10(void)
{
    S4 *v1;

L0042bb10:
    v1 = (S4 *)new fn_0042bb90(this->f4, (S1 *)((int)this->f18 + 0xc), ((S1 *)((int)this->f18 + 0xc))->f18, this->f18->f14);
L0042bb61:
    this->fc = v1;
    return v1->vf5();
}
