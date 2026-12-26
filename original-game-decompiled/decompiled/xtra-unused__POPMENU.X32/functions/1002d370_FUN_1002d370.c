
/* ==== FUN_1002d370 @ 1002d370 ==== 
 * signature: undefined4 __cdecl FUN_1002d370(int * param_1, int param_2, undefined4 param_3)
 * body: 1002d370-1002d3c1
 */

undefined4 __cdecl FUN_1002d370(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x14))(param_1,DAT_100403ec,param_3);
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 0x20) = uVar1;
    *(int **)(param_2 + 0x1c) = param_1;
  }
  return uVar1;
}


