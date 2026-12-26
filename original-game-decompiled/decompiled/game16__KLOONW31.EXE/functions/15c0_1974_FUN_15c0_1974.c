
/* ==== FUN_15c0_1974 @ 15c0:1974 ==== 
 * signature: undefined __stdcall16far FUN_15c0_1974(undefined4 * param_1, undefined2 param_2, char param_3)
 * body: 15c0:1974-15c0:199e;15c0:19a0-15c0:19c4;15c0:19c6-15c0:19de;15c0:19e0-15c0:1a1e;15c0:1a20-15c0:1a42;15c0:1a44-15c0:1ab8;15c0:1aba-15c0:1ad0;15c0:1ad2-15c0:1ae8
 */

void __stdcall16far FUN_15c0_1974(undefined4 *param_1,undefined2 param_2,char param_3)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  byte bVar6;
  uint uVar7;
  undefined2 uVar8;
  int iVar9;
  bool bVar10;
  uint *puVar11;
  int local_6;
  
  bVar10 = false;
  if (param_1[4] == 0) {
    puVar2 = (undefined2 *)*(undefined4 *)((int)param_1 + 0x1e);
    puVar3 = (undefined4 *)*puVar2;
    local_6 = ((undefined2 *)puVar2)[1];
  }
  else {
    uVar8 = *(undefined2 *)((int)param_1 + 0x12);
    iVar9 = *(int *)(param_1 + 6) * 0x14 + *(int *)(param_1 + 4);
    if (*(char *)(iVar9 + 0x552d) == '\n') {
      puVar3 = (undefined4 *)*(undefined2 *)(iVar9 + 0x5522);
      local_6 = *(int *)(iVar9 + 0x5524);
    }
    else {
      puVar3 = (undefined4 *)0x0;
      local_6 = 0;
    }
    if (*(int *)(param_1 + 6) < 0x80) {
      uVar1 = *(uint *)(param_1 + 6);
      iVar9 = ((int)(uVar1 & 0xffe7) >> 3) + *(int *)(param_1 + 4);
      uVar4 = 1;
      uVar7 = 0;
      bVar6 = (byte)uVar1 & 0x1f;
      if ((uVar1 & 0x1f) != 0) {
        do {
          bVar10 = CARRY2(uVar4,uVar4);
          uVar4 = uVar4 * 2;
          uVar7 = uVar7 * 2 + (uint)bVar10;
          bVar6 = bVar6 - 1;
        } while (bVar6 != 0);
      }
      bVar10 = (uVar7 & *(uint *)(iVar9 + 0x546c)) != 0 || (uVar4 & *(uint *)(iVar9 + 0x546a)) != 0;
    }
    else {
      bVar10 = false;
    }
  }
  if ((local_6 != 0 || puVar3 != (undefined4 *)0x0) && (bVar10)) {
    FUN_15c0_149e(0,puVar3,local_6);
    return;
  }
  puVar11 = FUN_15c0_1728((undefined4 *)CONCAT22(param_2,param_1));
  uVar8 = (undefined2)((ulong)puVar11 >> 0x10);
  puVar5 = (uint *)puVar11;
  if (puVar11 != (uint *)0x0) {
    FUN_15c0_149e(!bVar10,(undefined4 *)puVar5,uVar8);
    if (*(char *)((int)*(undefined4 *)puVar11 + 8) != '\0') {
      *(undefined1 *)((int)*(undefined4 *)puVar11 + 8) = 0;
      if (*(int *)((int)*(undefined4 *)puVar11 + 0x14) < 0) {
        FUN_15c0_20ba((undefined4 *)puVar5,uVar8);
      }
      else {
        FUN_15c0_2082((undefined4 *)puVar5,uVar8);
      }
    }
    if (**(int **)puVar11 == 0) {
      FUN_1440_130a((int)param_1,param_2,param_3,(int *)puVar5,uVar8);
      return;
    }
    if (**(int **)puVar11 != 1) {
      return;
    }
    FUN_13c0_1ac6((undefined4 *)CONCAT22(param_2,param_1),param_3,(undefined4 *)puVar5,uVar8);
  }
  return;
}


