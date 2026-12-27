// 0x00491440 MATCH flags=/O2 /GX size=107
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; int unk8; S3 *fc; int unk10; int unk14; int f18; void fn_00491440(void); };
struct S2 { };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_004914b0, 0x2c bytes, members and their offsets unknown
struct fn_004914b0 : fn_00404670 { fn_004914b0(int, int); char pad[0x2c]; };

void S1::fn_00491440(void)
{
    S3 *v1;

    v1 = (S3 *)new fn_004914b0(this->f4, this->f18 + 0xc);
    this->fc = v1;
    v1->vf5();
}
