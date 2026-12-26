
/* ==== FUN_004b1051 @ 004b1051 ==== 
 * signature: int __stdcall FUN_004b1051(int * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, undefined1 * param_5)
 * body: 004b1051-004b10d2
 */

int FUN_004b1051(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                undefined1 *param_5)

{
  int iVar1;
  int iVar2;
  undefined1 local_110 [264];
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar1 = FUN_004b016b(param_1,(int *)&local_8,(undefined4 *)0x0);
  if (iVar1 == 0) {
LAB_004b109f:
    iVar1 = FUN_004b09fd((int)local_8,param_2,param_3,param_4,param_5);
    iVar2 = 0;
    if (iVar1 == 0) goto LAB_004b10b9;
  }
  else {
    FUN_004b8a59(s_kMoaCfFormat_AIFF_0052a100,local_110,0x104);
    iVar1 = FUN_004b02a6(param_1,(int)local_110,(int *)&local_8,(int *)0x0);
    if (iVar1 == 0) goto LAB_004b109f;
  }
  iVar2 = iVar1;
LAB_004b10b9:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}


