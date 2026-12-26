
/* ==== FUN_004b0e69 @ 004b0e69 ==== 
 * signature: int __stdcall FUN_004b0e69(int * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 004b0e69-004b1050
 */

int FUN_004b0e69(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  int **ppiVar6;
  uint *local_20;
  uint *local_1c;
  int *local_18;
  uint *local_14;
  int *local_10;
  int *local_c;
  undefined1 local_5;
  
  local_5 = 1;
  local_18 = (int *)0x0;
  local_c = (int *)0x0;
  ppiVar6 = &local_18;
  local_10 = (int *)0x0;
  local_20 = (uint *)0x0;
  puVar4 = &DAT_005240e8;
  local_1c = (uint *)0x0;
  piVar3 = (int *)&DAT_00524028;
  local_14 = (uint *)0x0;
  piVar1 = (int *)FUN_0044eb11();
  iVar2 = FUN_00505750(piVar1,piVar3,puVar4,(int *)ppiVar6);
  if (((iVar2 == 0) && (iVar2 = (**(code **)(*local_18 + 0xc))(local_18,&local_c), iVar2 == 0)) &&
     (iVar2 = (**(code **)(*local_c + 0x18))(local_c,6,&local_5,1,s_ImportSound_Playable_00529fe4),
     iVar2 == 0)) {
    ppiVar6 = &local_10;
    puVar5 = &DAT_00523a28;
    piVar3 = (int *)&DAT_00524018;
    piVar1 = (int *)FUN_0044eb11();
    iVar2 = FUN_00505750(piVar1,piVar3,puVar5,(int *)ppiVar6);
    if (((iVar2 == 0) && (iVar2 = (**(code **)(*local_10 + 0xc))(local_10,local_c), iVar2 == 0)) &&
       ((iVar2 = (**(code **)(*param_1 + 0x38))(param_1,local_10,&DAT_00523a28), iVar2 == 0 &&
        ((iVar2 = (**(code **)(*local_c + 0x14))
                            (local_c,8,&local_20,4,s_ImportSound_Header_00529ffc), iVar2 == 0 &&
         (iVar2 = (**(code **)(*local_c + 0x14))
                            (local_c,8,&local_1c,4,s_ImportSound_Handle_0052a010), iVar2 == 0))))))
    {
      iVar2 = (**(code **)(*local_c + 0x14))(local_c,8,&local_14,4,s_ImportSound_Anchors_0052a05c);
      if (iVar2 == -0x7ffbffd6) {
        local_14 = (uint *)0x0;
      }
      else if (iVar2 != 0) goto LAB_004b0fdf;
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
  }
LAB_004b0fdf:
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_14 != (uint *)0x0) {
    FUN_00502f5f(local_14);
  }
  if (local_20 != (uint *)0x0) {
    FUN_00502f5f(local_20);
  }
  if (local_1c != (uint *)0x0) {
    FUN_00502f5f(local_1c);
  }
  return iVar2;
}


