
/* ==== FUN_1440_142e @ 1440:142e ==== 
 * signature: undefined __stdcall16far FUN_1440_142e(char param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1440:142e-1440:1468
 */

void __stdcall16far FUN_1440_142e(char param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = FUN_15d8_5194(param_2,param_3);
  if (((param_1 != '\0') && (iVar1 < 0)) || ((param_1 == '\0' && (0 < iVar1)))) {
    FUN_15d8_5160(-iVar1,param_2,param_3);
  }
  return;
}


