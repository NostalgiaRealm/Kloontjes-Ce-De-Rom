
/* ==== FUN_004b13d4 @ 004b13d4 ==== 
 * signature: int __stdcall FUN_004b13d4(undefined4 param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5, undefined1 * param_6)
 * body: 004b13d4-004b1427
 */

int FUN_004b13d4(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,undefined1 *param_6)

{
  int iVar1;
  int iVar2;
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar1 = FUN_004b12bb(param_1,param_2,(int *)&local_8,(undefined4 *)0x0);
  if (iVar1 == 0) {
    iVar1 = FUN_004b09fd((int)local_8,param_3,param_4,param_5,param_6);
    iVar2 = 0;
    if (iVar1 == 0) goto LAB_004b140e;
  }
  iVar2 = iVar1;
LAB_004b140e:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}


