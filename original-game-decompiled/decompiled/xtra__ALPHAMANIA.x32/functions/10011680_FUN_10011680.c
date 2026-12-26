
/* ==== FUN_10011680 @ 10011680 ==== 
 * signature: undefined4 __stdcall FUN_10011680(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10011680-100116b1
 */

undefined4 FUN_10011680(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 1;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x1c);
  if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
    *param_3 = 1;
  }
  return 0;
}


