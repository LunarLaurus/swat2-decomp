// 0x004c6140 MATCH flags=/O2 size=13
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; S2 *f4; };
struct S2 { int fn_00527e60(void); };
S1 *fn_00527a16(void);

void fn_004c6140(void)
{
    fn_00527a16()->f4->fn_00527e60();
}
