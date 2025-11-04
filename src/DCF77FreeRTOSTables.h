#pragma once
// DCF77 pulse classification lookup tables

enum IMP { SHRT, SPC0, SPC1, MRK1, MRK0, LST1, LST0, INVD };

static const int PW[]={  50,  135,  250,  750,  850,  950, 1750, 1850, 1950,    0};
static const IMP PN[]={SHRT, SPC0, SPC1, INVD, MRK1, MRK0, INVD, LST1, LST0, INVD};
