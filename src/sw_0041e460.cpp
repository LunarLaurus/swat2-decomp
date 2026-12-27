// 0x0041e460 OPEN flags=/O2 /GX size=111
// OPEN: DIFFERENT byte 52 (address 0x0041e494) differs; DISTANCE order=8 size=0 slots=0 regs_local=0 regs_eval=6 bytes=10
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; int unk8; S3 *fc; int unk10; int unk14; S4 *f18; void fn_0041e460(void); };
struct S2 { };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int unk0; int unk4; int unk8; int fc; int f10; };
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_0041ec60, 0x30 bytes, members and their offsets unknown
struct fn_0041ec60 : fn_00404670 { fn_0041ec60(int, int, int); char pad[0x30]; };

void S1::fn_0041e460(void)
{
    S3 *v1;

    v1 = (S3 *)new fn_0041ec60(this->f4, this->f18->fc, this->f18->f10);
    this->fc = v1;
    v1->vf5();
}
