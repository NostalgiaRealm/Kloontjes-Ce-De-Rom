
/* ==== FUN_004b1a00 @ 004b1a00 ==== 
 * signature: int __stdcall FUN_004b1a00(undefined4 param_1, uint * param_2, byte * param_3, byte * param_4)
 * body: 004b1a00-004b1cd2
 */

int FUN_004b1a00(undefined4 param_1,uint *param_2,byte *param_3,byte *param_4)

{
  uint uVar1;
  int *piVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined *puVar8;
  byte *pbVar9;
  short sVar10;
  int **ppiVar11;
  byte local_160;
  char local_15f;
  char acStack_15e [262];
  undefined4 local_58 [10];
  undefined1 local_30 [4];
  int local_2c;
  uint local_28;
  byte *local_24;
  void *local_20;
  int local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  undefined1 local_8 [3];
  byte local_5;
  
  iVar4 = 0;
  local_18 = (int *)0x0;
  local_14 = (int *)0x0;
  local_c = (int *)0x0;
  local_10 = (int *)0x0;
  local_5 = 0;
  if (param_2 == (uint *)0x0) {
    iVar5 = -0x7ffbffff;
  }
  else {
    uVar1 = FUN_0050382e(0x28,2);
    *param_2 = uVar1;
    if (uVar1 == 0) {
      iVar5 = -0x7ffbfffe;
    }
    else {
      iVar6 = 0;
      ppiVar11 = &local_18;
      local_2c = 10;
      puVar8 = &DAT_005240b8;
      piVar7 = (int *)&DAT_00524028;
      piVar2 = (int *)FUN_0044eb11();
      iVar5 = FUN_00505750(piVar2,piVar7,puVar8,(int *)ppiVar11);
      if (((iVar5 == 0) &&
          (iVar5 = (**(code **)(*local_18 + 0x10))(local_18,0,1,param_1,&local_14), iVar5 == 0)) &&
         (iVar5 = (**(code **)(*local_14 + 0x14))(local_14), iVar5 == 0)) {
        local_24 = param_3 + 1;
        *local_24 = 0;
        *param_3 = 0;
        iVar5 = (**(code **)(*local_14 + 0xc))(local_14,1,&local_c,0);
        if (iVar5 == 0) {
          local_28 = 0x28;
          do {
            (**(code **)(*local_c + 0x10))(local_c,local_8,&local_10);
            iVar5 = (**(code **)(*local_10 + 0x18))(local_10,10,&local_1c,local_58);
            if (iVar5 != 0) goto LAB_004b1cbd;
            if (local_2c <= local_1c + iVar6) {
              local_28 = local_28 + 0x28;
              local_2c = local_2c + 10;
              local_20 = (void *)FUN_0050382e(local_28,2);
              if (local_20 == (void *)0x0) {
                iVar5 = -0x7ffbfffe;
                goto LAB_004b1cbd;
              }
              FID_conflict__memcpy(local_20,(void *)*param_2,iVar6 * 4);
              FUN_00503856(*param_2);
              *param_2 = (uint)local_20;
            }
            if (0 < local_1c) {
              iVar5 = iVar6 * 4;
              do {
                local_1c = local_1c + -1;
                iVar6 = iVar6 + 1;
                *(undefined4 *)(*param_2 + iVar5) = local_58[local_1c];
                iVar5 = iVar5 + 4;
              } while (0 < local_1c);
            }
            iVar5 = (**(code **)(*local_10 + 0x20))(local_10,0x104,&local_15f);
            if (iVar5 != 0) goto LAB_004b1cbd;
            sVar10 = 0x104;
            pbVar9 = &local_160;
            sVar3 = _strlen(&local_15f);
            FUN_004b8a59(acStack_15e + sVar3,pbVar9,sVar10);
            if (*param_3 == 0xff) {
              sVar3 = _strlen((char *)local_24);
            }
            else {
              sVar3 = (size_t)*param_3;
            }
            if (sVar3 != 0) {
              FUN_004b8992(&DAT_005286cc,param_3,0x104);
            }
            FUN_004b8992(&local_160,param_3,0x104);
            iVar5 = (**(code **)(*local_c + 0x14))(local_c,local_30);
            if (iVar5 != 0) goto LAB_004b1cbd;
            local_5 = local_5 | local_30[0] & 1;
            (**(code **)(*local_10 + 8))(local_10);
            local_10 = (int *)0x0;
            (**(code **)(*local_c + 8))(local_c);
            local_c = (int *)0x0;
            iVar5 = (**(code **)(*local_14 + 0xc))(local_14,1,&local_c,0);
          } while (iVar5 == 0);
        }
        if (param_4 != (byte *)0x0) {
          *param_4 = local_5;
        }
        goto LAB_004b1c6c;
      }
    }
  }
LAB_004b1cbd:
  iVar4 = iVar5;
  if ((param_2 != (uint *)0x0) && (*param_2 != 0)) {
    FUN_00503856(*param_2);
    *param_2 = 0;
  }
LAB_004b1c6c:
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
  }
  return iVar4;
}


