
/* ==== FUN_0041b5bd @ 0041b5bd ==== 
 * signature: undefined __stdcall FUN_0041b5bd(undefined4 * param_1)
 * body: 0041b5bd-0041b909
 */

void FUN_0041b5bd(undefined4 *param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  size_t sVar4;
  int iVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  byte local_124;
  char local_123 [263];
  int local_1c;
  int *local_18;
  int local_14;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  piVar1 = (int *)*param_1;
  local_c = *(undefined4 **)((int)param_1 + 10);
  local_1c = 0;
  FUN_004176d1(param_1,0x11);
  FUN_00417fc9(piVar1,param_1[1]);
  cVar2 = FUN_00414b16(piVar1);
  if (cVar2 == '\0') {
    local_18 = (int *)0x0;
    local_8 = 0;
    local_14 = 0;
    sVar4 = FUN_00415007(piVar1,0x10,&local_124,0x106);
    if (0 < (int)sVar4) {
      local_18 = (int *)0x1;
    }
    iVar5 = FUN_004e8230(0,0x6564694d,&local_10);
    if ((local_18 == (int *)0x0) || (iVar5 < 1)) {
      FUN_004b8a59(s_kMoaCfFormat_WAVE_00527618,&local_124,0x104);
      if (local_124 == 0xff) {
        sVar4 = _strlen(local_123);
      }
      else {
        sVar4 = (size_t)local_124;
      }
      FUN_00415053(piVar1,0x10,&local_124,sVar4 + 2);
    }
    else {
      FUN_004e8230(local_c,0x6564694d,&local_10);
    }
    local_8 = FUN_005033ce(local_c,1);
    if (local_8 != 0) {
      FUN_00414e96(piVar1,local_8);
      local_8 = 0;
      iVar5 = FUN_004e8230(0,0x736e6448,&local_10);
      if (0 < iVar5) {
        FUN_004e8230(local_c,0x736e6448,&local_10);
        iVar5 = FUN_005033ce(local_c,1);
        if (iVar5 == 0) {
          DAT_0052e600 = -0x6c;
          local_8 = 0;
          goto LAB_0041b8a6;
        }
        piVar1[4] = iVar5;
        local_8 = 0;
      }
      iVar5 = FUN_004e8230(0,0x736e6453,&local_10);
      if (0 < iVar5) {
        FUN_004e8230(local_c,0x736e6453,&local_10);
        iVar5 = FUN_005033ce(local_c,1);
        if (iVar5 == 0) {
          DAT_0052e600 = -0x6c;
          local_8 = 0;
          goto LAB_0041b8a6;
        }
        piVar1[6] = iVar5;
        local_8 = 0;
      }
      iVar5 = FUN_004e8230(0,0x63757074,&local_10);
      if (0 < iVar5) {
        FUN_004e8230(local_c,0x63757074,&local_10);
        iVar5 = FUN_005033ce(local_c,1);
        if (iVar5 == 0) {
          DAT_0052e600 = -0x6c;
          local_14 = 0;
          goto LAB_0041b8a6;
        }
        piVar1[7] = iVar5;
        local_14 = 0;
      }
      if (piVar1[4] == 0) {
        local_18 = (int *)0x0;
        local_1c = FUN_004af96b(param_1[1],(int *)&local_18,(int *)0x0,(undefined4 *)0x0);
        if (((local_1c != 0) ||
            (local_1c = FUN_004b09fd((int)local_18,piVar1 + 4,(undefined4 *)0x0,&local_14,
                                     (undefined1 *)0x0), local_1c != 0)) ||
           ((bVar3 = FUN_004e8e2e(param_1[1]), CONCAT31(extraout_var,bVar3) == 0 &&
            (local_1c = FUN_004b0847(local_18,(undefined4 *)0x0,&local_8,(undefined4 *)0x0,
                                     (undefined1 *)0x0), local_1c != 0)))) goto LAB_0041b8a6;
        if (local_8 != 0) {
          if ((uint *)piVar1[6] != (uint *)0x0) {
            FUN_00502f5f((uint *)piVar1[6]);
          }
          piVar1[6] = local_8;
          local_8 = 0;
        }
        if (local_14 != 0) {
          if ((uint *)piVar1[7] != (uint *)0x0) {
            FUN_00502f5f((uint *)piVar1[7]);
          }
          piVar1[7] = local_14;
          local_14 = 0;
        }
        (**(code **)(*local_18 + 8))(local_18);
      }
      bVar3 = FUN_004e8e2e(param_1[1]);
      if (CONCAT31(extraout_var_00,bVar3) == 0) {
        FUN_00414e96(piVar1,0);
        *(byte *)((int)piVar1 + 0xd) = *(byte *)((int)piVar1 + 0xd) | 8;
      }
      goto LAB_0041b886;
    }
    DAT_0052e600 = -0x6c;
    local_8 = 0;
  }
  else {
LAB_0041b886:
    iVar5 = FUN_004e8230(0,0x56574349,&local_10);
    FUN_0041a8ee(param_1[1],iVar5 < 1,0);
  }
LAB_0041b8a6:
  if (local_1c == 0) {
LAB_0041b8bf:
    if (DAT_0052e600 == 0) goto LAB_0041b8f8;
  }
  else if (DAT_0052e600 == 0) {
    DAT_0052e600 = -0x6c;
    goto LAB_0041b8bf;
  }
  if ((uint *)piVar1[4] != (uint *)0x0) {
    FUN_00502f5f((uint *)piVar1[4]);
  }
  if ((uint *)piVar1[6] != (uint *)0x0) {
    FUN_00502f5f((uint *)piVar1[6]);
  }
  if ((uint *)piVar1[7] != (uint *)0x0) {
    FUN_00502f5f((uint *)piVar1[7]);
  }
  FUN_004157f3(param_1[1]);
LAB_0041b8f8:
  FUN_00434ed7(&local_c);
  return;
}


