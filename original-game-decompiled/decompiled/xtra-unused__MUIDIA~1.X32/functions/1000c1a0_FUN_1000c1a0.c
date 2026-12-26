
/* ==== FUN_1000c1a0 @ 1000c1a0 ==== 
 * signature: int __stdcall FUN_1000c1a0(undefined4 param_1, undefined4 * param_2)
 * body: 1000c1a0-1000c4e2
 */

int FUN_1000c1a0(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  char local_12c [256];
  undefined1 local_2c [8];
  undefined1 local_24 [12];
  int local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000c4eb;
  *unaff_FS_OFFSET = &local_10;
  FUN_10015150(local_24,param_1,1);
  local_8 = 1;
  *param_2 = 0x28;
  iVar3 = FUN_10013e20(local_24);
  if (iVar3 == 8) {
    param_2[1] = 2;
LAB_1000c236:
    uVar4 = FUN_10013e60(local_24,local_2c);
    if (uVar4 == 0) {
      piVar2 = *(int **)(*(int *)(local_18 + 0x14) + 4);
      iVar3 = (**(code **)(*piVar2 + 0x44))(piVar2,local_2c,local_12c,0xff);
      if (iVar3 != 0) {
        local_8 = 0xffffffff;
        FUN_1000c4f5();
        local_18 = -0x7ffbf82e;
        goto LAB_1000c20a;
      }
      piVar2 = *(int **)(*(int *)(local_18 + 0x14) + 4);
      iVar3 = (**(code **)(*piVar2 + 0x30))(piVar2,local_2c);
      if (iVar3 != 0) {
        local_8 = 0xffffffff;
        FUN_1000c4f5();
        local_18 = -0x7ffbf82e;
        goto LAB_1000c20a;
      }
      uVar4 = 0xffffffff;
      pcVar6 = local_12c;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      local_14 = ~uVar4 - 1;
      iVar3 = FUN_10013c20(~uVar4);
      uVar4 = 0xffffffff;
      param_2[2] = iVar3;
      pcVar6 = local_12c;
      do {
        pcVar7 = pcVar6;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar7 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar7;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar6 = pcVar7 + -uVar4;
      pcVar7 = (char *)param_2[2];
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar7 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar7 + 1;
      }
      uVar4 = FUN_10013e90(local_24,local_2c);
      if (uVar4 == 0) {
        piVar2 = *(int **)(*(int *)(local_18 + 0x14) + 4);
        iVar3 = (**(code **)(*piVar2 + 0x44))(piVar2,local_2c,local_12c,0xff);
        if (iVar3 != 0) {
          local_8 = 0xffffffff;
          FUN_1000c4f5();
          local_18 = -0x7ffbf82e;
          goto LAB_1000c20a;
        }
        piVar2 = *(int **)(*(int *)(local_18 + 0x14) + 4);
        iVar3 = (**(code **)(*piVar2 + 0x30))(piVar2,local_2c);
        if (iVar3 != 0) {
          local_8 = 0xffffffff;
          FUN_1000c4f5();
          local_18 = -0x7ffbf82e;
          goto LAB_1000c20a;
        }
        piVar2 = *(int **)(*(int *)(local_18 + 0x14) + 4);
        iVar3 = (**(code **)(*piVar2 + 0x20))(piVar2,local_12c,local_18 + 0x28);
        if (iVar3 != 0) {
          local_8 = 0xffffffff;
          FUN_1000c4f5();
          local_18 = -0x7ffbf82e;
          goto LAB_1000c20a;
        }
        iVar3 = FUN_10013ec0(local_24);
        if (iVar3 == 0x29) {
          param_2[3] = 0;
        }
        else if (iVar3 == 0x2a) {
          param_2[3] = 1;
        }
        else {
          if (iVar3 != 0x2b) goto LAB_1000c1f9;
          param_2[3] = 2;
        }
        iVar3 = FUN_10013f00(local_24,&local_14);
        if (iVar3 == 0) {
          param_2[5] = local_14;
          iVar3 = FUN_10013f30(local_24,&local_14);
          if (iVar3 == 0) {
            param_2[6] = local_14;
            if ((local_14 == -1) && (param_2[5] == -1)) {
              param_2[4] = 2;
            }
            iVar3 = FUN_10013f60(local_24,&local_14);
            if (iVar3 == 0) {
              param_2[7] = local_14;
              iVar3 = FUN_10013f90(local_24,&local_14);
              if (iVar3 == 0) {
                param_2[8] = local_14;
                iVar3 = FUN_10013fc0(local_24,&local_14);
                if (iVar3 == 0) {
                  *(char *)(param_2 + 9) = '\x01' - ((char)local_14 == '\0');
                  iVar3 = FUN_10013ff0(local_24,&local_14);
                  if (iVar3 == 0) {
                    *(char *)((int)param_2 + 0x25) = '\x01' - ((char)local_14 == '\0');
                    iVar3 = FUN_10014020(local_24,&local_14);
                    if (iVar3 == 0) {
                      *(char *)((int)param_2 + 0x26) = '\x01' - ((char)local_14 == '\0');
                      local_18 = FUN_10014050(local_24,&local_14);
                      if (local_18 == 0) {
                        local_8 = 0xffffffff;
                        *(char *)((int)param_2 + 0x27) = '\x01' - ((char)local_14 == '\0');
                        FUN_1000c4f5();
                        goto LAB_1000c20a;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (iVar3 == 0x2d) {
      param_2[1] = 1;
      goto LAB_1000c236;
    }
    if (iVar3 == 0x2e) {
      param_2[1] = 3;
      goto LAB_1000c236;
    }
  }
LAB_1000c1f9:
  local_8 = 0xffffffff;
  FUN_1000c4f5();
  local_18 = -0x7ffbf828;
LAB_1000c20a:
  *unaff_FS_OFFSET = local_10;
  return local_18;
}


