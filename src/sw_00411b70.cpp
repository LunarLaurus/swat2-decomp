// 0x00411b70 OPEN flags=/O2 /GX size=123
// OPEN: DIFFERENT byte 62 (address 0x00411bae) differs; DISTANCE order=8 size=0 slots=0 regs_local=0 regs_eval=6 bytes=10
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; int unk8; S3 *fc; int unk10; S4 *f14; void fn_00411b70(void); };
struct S2 { };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int unk1c; int f20; int f24; };
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00409590, 0x28 bytes, members and their offsets unknown
struct fn_00409590 : fn_00404670 { fn_00409590(int, int, int, int); char pad[0x28]; };

void S1::fn_00411b70(void)
{
    S3 *v1;

    this->f14->f18 = 1;
    v1 = (S3 *)new fn_00409590(this->f4, this->f14->f20, this->f14->f24, 1);
    this->fc = v1;
    v1->vf5();
}
