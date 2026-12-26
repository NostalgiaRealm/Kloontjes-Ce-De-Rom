
/* ==== FUN_0041817f @ 0041817f ==== 
 * signature: undefined __stdcall FUN_0041817f(undefined4 * param_1)
 * body: 0041817f-004182d8
 */

void FUN_0041817f(undefined4 *param_1)

{
  bool bVar1;
  short sVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  undefined4 local_34 [8];
  uint local_12;
  int *local_c;
  undefined4 local_8;
  
  piVar8 = (int *)0x0;
  local_8 = (uint *)FUN_00416183((short)((uint)*(undefined4 *)((int)param_1 + 0x16) >> 0x10),
                                 (short)*(undefined4 *)((int)param_1 + 0x16));
  local_c = (int *)*param_1;
  sVar2 = FUN_00418089(*(int **)((int)param_1 + 10),local_c,param_1[1]);
  iVar7 = (int)sVar2;
  if (iVar7 == 0) {
    if ((local_c[5] != 0) && (*(char *)((int)local_c + 0xe) != '\f')) {
      sVar2 = FUN_005036c7(local_c + 5);
      iVar7 = (int)sVar2;
      if (iVar7 != 0) goto LAB_004182c3;
    }
    if (local_8._2_2_ != 0) {
      piVar3 = (int *)FUN_0041701e(local_8);
      uVar4 = FUN_00414e76(piVar3);
      if ((char)uVar4 == '\0') {
        puVar5 = (undefined4 *)FUN_0041422f((short)local_8);
        FUN_00421a96(local_34,*puVar5,(int)*(short *)(puVar5 + 2));
        piVar8 = (int *)FUN_00417704(local_8,6,local_34,0);
      }
    }
    if (piVar8 != (int *)0x0) {
      local_8 = (uint *)0x0;
      iVar7 = (**(code **)(*piVar8 + 0xc))(piVar8,0,1);
      if (iVar7 == 0) {
        iVar7 = (**(code **)(*piVar8 + 0x28))(piVar8,&local_12);
        if (iVar7 == 0) {
          local_8 = (uint *)FUN_00502f4f(local_12,1);
          if (local_8 == (uint *)0x0) {
            iVar7 = -0x7ffbfffe;
          }
          goto LAB_00418265;
        }
LAB_0041828d:
        if (iVar7 == 0) {
          bVar1 = FUN_00414e96(local_c,(int)local_8);
          if (bVar1) {
            local_8 = (uint *)0x0;
          }
        }
      }
      else {
LAB_00418265:
        if (iVar7 == 0) {
          puVar9 = &local_12;
          uVar6 = FUN_005038de(local_8);
          iVar7 = (**(code **)(*piVar8 + 0x14))(piVar8,uVar6,local_12,puVar9);
          FUN_00503904(local_8);
          goto LAB_0041828d;
        }
      }
      if (local_8 != (uint *)0x0) {
        FUN_00502f5f(local_8);
      }
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 8))(piVar8);
      }
    }
    if (iVar7 == 0) goto LAB_004182cd;
  }
LAB_004182c3:
  FUN_00415b80(param_1[1],(void *)*param_1);
LAB_004182cd:
  *(int *)((int)param_1 + 0x1a) = iVar7;
  return;
}


