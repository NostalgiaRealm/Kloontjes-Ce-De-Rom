
/* ==== FUN_15c0_a5fa @ 15c0:a5fa ==== 
 * signature: undefined __cdecl16far FUN_15c0_a5fa(void)
 * body: 15c0:a5fa-15c0:a60c;15c0:a60e-15c0:a62a;15c0:a62c-15c0:a648;15c0:a64a-15c0:a654
 */

void __cdecl16far FUN_15c0_a5fa(void)

{
  byte extraout_AH;
  byte extraout_AH_00;
  byte extraout_AH_01;
  
  GETASYNCKEYSTATE();
  *(bool *)0x7955 = (extraout_AH & 0x80) == 0x80;
  GETASYNCKEYSTATE(0x1778,0x10);
  *(bool *)0x7957 = (extraout_AH_00 & 0x80) == 0x80;
  GETASYNCKEYSTATE(0x1778,0x12);
  *(bool *)0x7956 = (extraout_AH_01 & 0x80) == 0x80;
  return;
}


