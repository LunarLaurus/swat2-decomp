// 0x0051ab40 OPEN flags=/O2 size=90
// OPEN: DIFFERENT size differs: the object's function "?fn_0051ab40@S1@@QAEHXZ" is 48 bytes, declared 90; DISTANCE order=27 size=42 slots=0 regs_local=1 regs_eval=0 bytes=36
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_0051aae0(S2 *); int fn_0051ab40(void); };
struct S2 { int unk0[21]; int f54; int unk58; int unk5c; };
int fn_00527836(void);
int __stdcall fn_00527848(S1 *);

int S1::fn_0051ab40(void)
{
    S2 loc96;

L0051ab40:
    fn_00527848(this);
    this->fn_0051aae0(&loc96);
    return fn_00527836();
}
