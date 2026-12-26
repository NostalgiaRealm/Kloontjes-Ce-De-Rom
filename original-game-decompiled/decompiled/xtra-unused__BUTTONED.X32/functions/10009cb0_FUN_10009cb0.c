
/* ==== FUN_10009cb0 @ 10009cb0 ==== 
 * signature: undefined __cdecl FUN_10009cb0(undefined4 * param_1, undefined4 * param_2)
 * body: 10009cb0-10009ccc
 */

void __cdecl FUN_10009cb0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  FUN_10008d20(param_1);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


