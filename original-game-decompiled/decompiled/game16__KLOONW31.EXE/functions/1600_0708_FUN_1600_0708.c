
/* ==== FUN_1600_0708 @ 1600:0708 ==== 
 * signature: undefined __stdcall16far FUN_1600_0708(undefined2 param_1, uint param_2)
 * body: 1600:0708-1600:0716;1600:0718-1600:07ad
 */

void __stdcall16far FUN_1600_0708(undefined2 param_1,uint param_2)

{
  DAT_1628_2728 = (param_2 & 0x100) == 0;
  DAT_1628_0b1c = 0;
  DAT_1628_2726 = 0;
  *(undefined1 *)((int)DAT_1628_2592 + 0x7e3) = 0;
  if ((param_2 & 0x2000) == 0) {
    FUN_15d0_424e(0);
  }
  else {
    FUN_15d0_424e(1);
    FUN_15d0_4260(0);
  }
  if ((param_2 & 0x8000) != 0) {
    FUN_1560_0014();
  }
  FUN_11b8_065e((param_2 & 0x200) == 0);
  if ((*(char *)0x4619 != '\0') && ((param_2 & 0x4000) != 0)) {
    FUN_1100_02a6();
    DAT_1628_0b1c = 1;
    return;
  }
  if ((param_2 & 0x1000) == 0) {
    FUN_1430_0b40();
  }
  return;
}


