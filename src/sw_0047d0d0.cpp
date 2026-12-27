// 0x0047d0d0 OPEN flags=/O2 size=46
// OPEN: DIFFERENT byte 3 (address 0x0047d0d3) differs; DISTANCE order=4 size=0 slots=0 regs_local=0 regs_eval=0 bytes=21
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_0047d0d0(void); int fn_00504b00(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
S2 *__stdcall fn_00527770(int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S1::fn_0047d0d0(void)
{
    int v0;

    SendMessageA(v0 = fn_00527770(0x495)->f20, 0xf1, 1, 0);
    this->fn_00504b00();
    return 1;
}
