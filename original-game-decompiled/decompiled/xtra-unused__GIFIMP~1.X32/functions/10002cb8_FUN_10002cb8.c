
/* ==== FUN_10002cb8 @ 10002cb8 ==== 
 * signature: uint __cdecl FUN_10002cb8(int param_1)
 * body: 10002cb8-10002ed6
 */

uint __cdecl FUN_10002cb8(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte local_105;
  int local_104;
  undefined1 auStack_100 [256];
  
  if (*(char *)(param_1 + 0x154) == '\0') {
    uVar6 = *(uint *)(param_1 + 0x170);
    if (*(uint *)(param_1 + 0x16c) < uVar6) {
      pbVar8 = (byte *)(uVar6 - 1);
      *(uint *)(param_1 + 0x170) = (uint)pbVar8;
      return (uint)*pbVar8;
    }
    uVar6 = FUN_10002ed7(param_1);
  }
  else {
    *(char *)(param_1 + 0x154) = '\0';
    uVar6 = *(uint *)(param_1 + 0x140);
  }
  puVar1 = (uint *)(param_1 + 0x140);
  uVar7 = *puVar1;
  if (uVar6 == uVar7) {
    *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x13c) + 1;
    *(uint *)(param_1 + 0x14c) = uVar7 * 2;
    *(uint *)(param_1 + 0x150) = uVar7 + 2;
    *(undefined4 *)(param_1 + 0x170) = *(undefined4 *)(param_1 + 0x16c);
    do {
      uVar6 = FUN_10002ed7(param_1);
    } while (*puVar1 == uVar6);
    if ((int)*puVar1 < (int)uVar6) {
      *(undefined4 *)(**(int **)(param_1 + 0x20) + 0x14) = 0x3fd;
      (**(code **)(**(int **)(param_1 + 0x20) + 4))(*(int **)(param_1 + 0x20),0xffffffff);
      uVar6 = 0;
    }
    *(uint *)(param_1 + 0x15c) = uVar6;
    *(uint *)(param_1 + 0x160) = uVar6;
  }
  else if (*(uint *)(param_1 + 0x144) == uVar6) {
    if (*(char *)(param_1 + 0x138) == '\0') {
      do {
        while( true ) {
          uVar6 = 0;
          local_105 = 0;
          (**(code **)(**(int **)(param_1 + 0x10) + 0x14))
                    (*(int **)(param_1 + 0x10),&local_105,1,&local_104);
          if (local_104 == 1) {
            uVar6 = (uint)local_105;
          }
          if (uVar6 == 0) goto LAB_10002ddd;
          uVar7 = FUN_10003909(*(int **)(param_1 + 0x10),auStack_100,uVar6);
          if (uVar7 == uVar6) break;
          if (uVar6 == 0) goto LAB_10002ddd;
        }
      } while (uVar6 != 0);
LAB_10002ddd:
      *(char *)(param_1 + 0x138) = '\x01';
    }
    *(undefined4 *)(**(int **)(param_1 + 0x20) + 0x14) = 0x3ff;
    (**(code **)(**(int **)(param_1 + 0x20) + 4))(*(int **)(param_1 + 0x20),0xffffffff);
    uVar6 = 0;
  }
  else {
    piVar2 = (int *)(param_1 + 0x150);
    uVar7 = uVar6;
    if (*piVar2 <= (int)uVar6) {
      if (*piVar2 < (int)uVar6) {
        *(undefined4 *)(**(int **)(param_1 + 0x20) + 0x14) = 0x3fd;
        (**(code **)(**(int **)(param_1 + 0x20) + 4))(*(int **)(param_1 + 0x20),0xffffffff);
        uVar7 = 0;
      }
      piVar3 = (int *)(param_1 + 0x170);
      *(undefined1 *)*piVar3 = *(undefined1 *)(param_1 + 0x160);
      uVar6 = *(uint *)(param_1 + 0x15c);
      *piVar3 = *piVar3 + 1;
    }
    if ((int)*puVar1 <= (int)uVar6) {
      do {
        **(undefined1 **)(param_1 + 0x170) = *(undefined1 *)(*(int *)(param_1 + 0x168) + uVar6);
        *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + 1;
        uVar6 = (uint)*(ushort *)(*(int *)(param_1 + 0x164) + uVar6 * 2);
      } while ((int)*puVar1 <= (int)uVar6);
    }
    puVar1 = (uint *)(param_1 + 0x160);
    iVar4 = *piVar2;
    *puVar1 = uVar6;
    if (iVar4 < 0x1000) {
      *(short *)(*(int *)(param_1 + 0x164) + iVar4 * 2) = (short)*(undefined4 *)(param_1 + 0x15c);
      *(undefined1 *)(*(int *)(param_1 + 0x168) + iVar4) = *(undefined1 *)puVar1;
      iVar4 = *piVar2;
      *piVar2 = iVar4 + 1;
      iVar5 = *(int *)(param_1 + 0x14c);
      if (iVar5 <= iVar4 + 1) {
        iVar4 = *(int *)(param_1 + 0x148);
        if (iVar4 < 0xc) {
          *(int *)(param_1 + 0x148) = iVar4 + 1;
          *(int *)(param_1 + 0x14c) = iVar5 * 2;
        }
      }
    }
    uVar6 = *puVar1;
    *(uint *)(param_1 + 0x15c) = uVar7;
  }
  return uVar6;
}


