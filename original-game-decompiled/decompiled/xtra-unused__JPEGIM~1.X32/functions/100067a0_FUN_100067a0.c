
/* ==== FUN_100067a0 @ 100067a0 ==== 
 * signature: undefined __cdecl FUN_100067a0(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 100067a0-100067b8
 */

void __cdecl FUN_100067a0(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  
  for (iVar1 = (param_3 & 0x1ffffff) << 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return;
}


