// 0x004b4360 MATCH flags=/O2 size=25
typedef struct S1 S1;
struct S1 { void fn_004b4360(S1 *); int fn_004b4380(void); };
int fn_00527830(void);

void S1::fn_004b4360(S1 *p1)
{
    fn_00527830();
    if (p1 != this) {
        this->fn_004b4380();
    }
}
