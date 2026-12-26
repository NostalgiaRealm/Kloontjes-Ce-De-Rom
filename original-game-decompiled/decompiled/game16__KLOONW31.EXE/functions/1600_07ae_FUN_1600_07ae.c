
/* ==== FUN_1600_07ae @ 1600:07ae ==== 
 * signature: undefined __stdcall16far FUN_1600_07ae(undefined2 param_1, uint param_2)
 * body: 1600:07ae-1600:07c0;1600:07c2-1600:07e9
 */

void __stdcall16far FUN_1600_07ae(undefined2 param_1,uint param_2)

{
  if (DAT_1628_0b1c != '\0') {
    FUN_1100_02d6();
    return;
  }
  FUN_12d8_135a();
  DAT_1628_0b1d = 0;
  if ((param_2 & 0x1000) != 0) {
    DAT_1628_2726 = 1;
  }
  if ((param_2 & 0x2000) == 0) {
    FUN_15d0_424e(0);
  }
  return;
}


