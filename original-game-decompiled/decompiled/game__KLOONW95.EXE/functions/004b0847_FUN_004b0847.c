
/* ==== FUN_004b0847 @ 004b0847 ==== 
 * signature: int __stdcall FUN_004b0847(undefined4 param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, undefined1 * param_5)
 * body: 004b0847-004b09fc
 */

int FUN_004b0847(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                undefined1 *param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  int **ppiVar5;
  uint *local_20;
  uint *local_1c;
  int *local_18;
  uint *local_14;
  int *local_10;
  int *local_c;
  undefined1 local_5;
  
  local_5 = 1;
  local_18 = (int *)0x0;
  local_10 = (int *)0x0;
  ppiVar5 = &local_18;
  local_c = (int *)0x0;
  local_20 = (uint *)0x0;
  puVar4 = &DAT_005240e8;
  local_1c = (uint *)0x0;
  piVar3 = (int *)&DAT_00524028;
  local_14 = (uint *)0x0;
  piVar1 = (int *)FUN_0044eb11();
  iVar2 = FUN_00505750(piVar1,piVar3,puVar4,(int *)ppiVar5);
  if ((((iVar2 == 0) && (iVar2 = (**(code **)(*local_18 + 0xc))(local_18,&local_10), iVar2 == 0)) &&
      (iVar2 = (**(code **)(*local_10 + 0x18))
                         (local_10,6,&local_5,1,s_ImportSound_Playable_00529fe4), iVar2 == 0)) &&
     (((iVar2 = FUN_004b04e3((int *)&DAT_00524018,&DAT_00523a28,param_1,local_10,&local_c,param_5),
       iVar2 == 0 &&
       (iVar2 = (**(code **)(*local_c + 0x14))(local_c,8,&local_20,4,s_ImportSound_Header_00529ffc),
       iVar2 == 0)) &&
      (iVar2 = (**(code **)(*local_c + 0x14))(local_c,8,&local_1c,4,s_ImportSound_Handle_0052a010),
      iVar2 == 0)))) {
    iVar2 = (**(code **)(*local_c + 0x14))(local_c,8,&local_14,4,s_ImportSound_Anchors_0052a05c);
    if (iVar2 == -0x7ffbffd6) {
      local_14 = (uint *)0x0;
    }
    else if (iVar2 != 0) goto LAB_004b098b;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = local_20;
      local_20 = (uint *)0x0;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = local_1c;
      local_1c = (uint *)0x0;
    }
    iVar2 = 0;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = local_14;
      local_14 = (uint *)0x0;
    }
  }
LAB_004b098b:
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_20 != (uint *)0x0) {
    FUN_00502f5f(local_20);
  }
  if (local_1c != (uint *)0x0) {
    FUN_00502f5f(local_1c);
  }
  if (local_14 != (uint *)0x0) {
    FUN_00502f5f(local_14);
  }
  return iVar2;
}


