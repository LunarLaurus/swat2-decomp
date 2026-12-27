// 0x004197f0 MATCH flags=/O2 /GX size=115
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S4 *f8; S3 *fc; int unk10; int unk14; int f18; void fn_004197f0(void); };
struct S2 { };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int unk0; int unk4; int f8; };
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00419870, 0x34 bytes, members and their offsets unknown
struct fn_00419870 : fn_00404670 { fn_00419870(int, int, int, int); char pad[0x34]; };

void S1::fn_004197f0(void)
{
    S3 *v1;

    v1 = (S3 *)new fn_00419870(this->f8->f8, (int)this + 0x24, (int)this + 0x1c, this->f18);
    this->fc = v1;
    v1->vf5();
}
