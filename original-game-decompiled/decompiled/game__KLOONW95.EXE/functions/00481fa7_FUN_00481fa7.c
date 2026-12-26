
/* ==== FUN_00481fa7 @ 00481fa7 ==== 
 * signature: undefined __stdcall FUN_00481fa7(undefined4 * param_1, undefined1 * param_2)
 * body: 00481fa7-00481fcf
 */

void FUN_00481fa7(undefined4 *param_1,undefined1 *param_2)

{
  code *pcVar1;
  
  if (param_2 == (undefined1 *)0x0) {
    pcVar1 = FUN_00501563;
  }
  else {
    pcVar1 = FUN_00501568;
    *param_2 = 0;
    param_2[1] = 0;
  }
  FUN_00481fd0(param_1,pcVar1,param_2);
  return;
}


