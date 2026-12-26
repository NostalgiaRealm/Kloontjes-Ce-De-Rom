
/* ==== FUN_00438ce5 @ 00438ce5 ==== 
 * signature: undefined __stdcall FUN_00438ce5(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00438ce5-00438ebe
 */

void FUN_00438ce5(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;
  int *piVar5;
  size_t sVar6;
  undefined4 local_24;
  char *local_20;
  uint local_1c;
  uint *local_18;
  uint *local_14;
  int local_10;
  int local_c;
  undefined1 local_5;
  
  local_5 = *(undefined1 *)((int)DAT_0052d490 + 0x7ee);
  iVar2 = (short)(ushort)param_2 * 0x14 + 0x5522 + param_1;
  if (*(int *)(iVar2 + 0xc) != 0) {
    FUN_00438b3b(param_1,(ushort)param_2,(char)param_3);
  }
  if ((char)param_3 != '\0') {
    if ((ushort)param_2 == 0) {
      local_c = *(int *)(param_1 + 0xfac);
    }
    else {
      local_c = *(int *)((short)(ushort)param_2 * 0x18 + 0xfb0 + param_1);
    }
    pcVar1 = (char *)(param_1 + 0x5f2b);
    if (*pcVar1 == '\0') {
      piVar5 = *(int **)(param_1 + 8);
    }
    else {
      piVar5 = *(int **)(param_1 + 0xc);
    }
    local_1c = FUN_004e787a(piVar5,local_c);
    if ((local_c != 0) && (local_1c != 0)) {
      local_18 = (uint *)FUN_00491382();
      if (local_18 != (uint *)0x0) {
        if (*pcVar1 == '\0') {
          piVar5 = *(int **)(param_1 + 8);
        }
        else {
          piVar5 = *(int **)(param_1 + 0xc);
        }
        uVar4 = FUN_004e7594(piVar5,local_c);
        *(short *)(iVar2 + 0x10) = (short)uVar4;
        if (*pcVar1 == '\0') {
          piVar5 = *(int **)(param_1 + 8);
        }
        else {
          piVar5 = *(int **)(param_1 + 0xc);
        }
        uVar4 = FUN_004e75b6(piVar5,local_c);
        *(short *)(iVar2 + 0x12) = (short)uVar4;
        FUN_005038de(*(uint **)(param_1 + 8));
        local_10 = 0;
        if (0 < (int)local_1c) {
          do {
            if (*pcVar1 == '\0') {
              piVar5 = *(int **)(param_1 + 8);
            }
            else {
              piVar5 = *(int **)(param_1 + 0xc);
            }
            FUN_004e794e(piVar5,local_c,local_10,&local_24);
            if (*(short *)(param_1 + 0x5f28) != 0) {
              sVar3 = FUN_0041225d(DAT_0052d490,*(short *)(param_1 + 0x5f28),(short)local_24);
              local_24 = CONCAT22(local_24._2_2_,sVar3);
            }
            local_14 = FUN_004f3b9e(local_24,(ushort)param_2);
            if (local_14 != (uint *)0x0) {
              if (*pcVar1 == '\0') {
                piVar5 = *(int **)(param_1 + 8);
              }
              else {
                piVar5 = *(int **)(param_1 + 0xc);
              }
              local_20 = (char *)FUN_004e7aba(piVar5,local_c,local_10);
              if (local_20 != (char *)0x0) {
                sVar6 = _strlen(local_20);
                FUN_0049110f(local_14,local_20,sVar6 + 1);
              }
              FUN_004913c5(local_18,local_14);
              FUN_004913fb((int *)local_14);
            }
            local_10 = local_10 + 1;
          } while (local_10 < (int)local_1c);
        }
        FUN_00503904(*(uint **)(param_1 + 8));
        *(uint **)(iVar2 + 0xc) = local_18;
        *(undefined1 *)((int)DAT_0052d490 + 0x7ee) = 1;
        FUN_004f45b9(*(int **)(iVar2 + 0xc),0x1b,(ushort)param_2);
        *(undefined1 *)((int)DAT_0052d490 + 0x7ee) = local_5;
      }
    }
  }
  return;
}


