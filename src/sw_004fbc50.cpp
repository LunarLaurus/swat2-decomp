// 0x004fbc50 MATCH flags=/O2 size=76
// Names are guesses.
struct Thing {
    // STAND-IN: Thing, table at +0x80, members before it unknown
    char unknown_000[0x80];
    void *f80[0x3c];
    int f170;
};
int fn_00401fb0(Thing *, void *);

int fn_004fbc50(Thing *t)
{
    for (int i = 0; i < t->f170; i++)
        if (!fn_00401fb0(t, t->f80[i]))
            return 1;
    return 0;
}
