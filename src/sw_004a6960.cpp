// 0x004a6960 OPEN flags=/O2 size=77
// OPEN: DIFFERENT byte 9 (address 0x004a6969) differs; DISTANCE order=13 size=0 slots=0 regs_local=1 regs_eval=2 bytes=54
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[113]; int f1e8; int f1ec; int fn_004a6960(void); };
struct S2 { int f0; int f4; int f8; int fc; };
extern "C" __declspec(dllimport) int InvalidateRect(int, S2 *, int);

int S1::fn_004a6960(void)
{
    S2 loc16;

L004a6960:
    loc16.f0 = this->f1e8 + 0xf4;
    loc16.f8 = this->f1e8 + 0x144;
    loc16.f4 = this->f1ec + 0xc9;
    loc16.fc = this->f1ec + 0x188;
    return InvalidateRect(this->f20, &loc16, 0);
}
