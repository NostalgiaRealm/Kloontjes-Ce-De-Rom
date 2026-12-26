
/* ==== FUN_1000a990 @ 1000a990 ==== 
 * signature: undefined4 __stdcall FUN_1000a990(int param_1, undefined4 * param_2)
 * body: 1000a990-1000a9d9
 */

undefined4 FUN_1000a990(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  param_2[2] = 1;
  param_2[3] = 1;
  param_2[1] = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x1c);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x40) + 4) + 0x48);
  }
  FUN_10006bd0(*(void **)(*(int *)(param_1 + 4) + 0x2c),param_2 + 1,uVar2);
  *param_2 = 0x60;
  return 0;
}


