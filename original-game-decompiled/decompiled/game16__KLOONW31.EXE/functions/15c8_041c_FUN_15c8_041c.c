
/* ==== FUN_15c8_041c @ 15c8:041c ==== 
 * signature: undefined __stdcall16far FUN_15c8_041c(int param_1, int param_2)
 * body: 15c8:041c-15c8:0473
 */

void __stdcall16far FUN_15c8_041c(int param_1,int param_2)

{
  int *piVar1;
  
  *(undefined2 *)0x4656 = 0;
  piVar1 = (int *)*DAT_1628_2592;
  if (*(int *)(*(int *)(param_1 * 0x18 + *piVar1 + 8) * 0x168 + *DAT_1628_0bea + 0xe) < param_2) {
    FUN_15c8_0108(param_2,param_1);
  }
  return;
}


