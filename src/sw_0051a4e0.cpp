// 0x0051a4e0 OPEN flags=/O2 size=67
// OPEN: DIFFERENT byte 9 (address 0x0051a4e9) differs; DISTANCE order=6 size=0 slots=0 regs_local=0 regs_eval=7 bytes=20
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_00527bba(int, int); };
struct S2 { int fn_00527602(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[27]; int f6c; int unk70; int unk74; int unk78; int unk7c; int f80; int unk84; int unk88; int unk8c; int unk90; int f94; void fn_0051a4e0(int, int, int, int); };

void S3::fn_0051a4e0(int p1, int p2, int p3, int p4)
{
    ((S1 *)((int)this + 0x64))->fn_00527bba(this->f6c, p1);
    ((S2 *)((int)this + 0x78))->fn_00527602(this->f80, p2);
    ((S2 *)((int)this + 0x8c))->fn_00527602(this->f94, p3);
}
