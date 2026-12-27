// 0x00516240 MATCH flags=/O2 /GX size=100
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; S3 *fc; void fn_00516240(void); };
struct S2 { };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00516550, 0x18 bytes, members and their offsets unknown
struct fn_00516550 : fn_00404670 { fn_00516550(int); char pad[0x18]; };

void S1::fn_00516240(void)
{
    S3 *v1;

L00516240:
    v1 = (S3 *)new fn_00516550((int)this - 4);
L00516282:
    this->fc = v1;
    v1->vf5();
    return;
}
