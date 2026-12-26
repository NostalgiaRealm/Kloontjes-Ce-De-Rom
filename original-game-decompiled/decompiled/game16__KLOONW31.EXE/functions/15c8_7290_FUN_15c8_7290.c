
/* ==== FUN_15c8_7290 @ 15c8:7290 ==== 
 * signature: long __stdcall16far FUN_15c8_7290(undefined4 * param_1)
 * body: 15c8:7290-15c8:7326;15c8:7328-15c8:7406;15c8:7408-15c8:7474
 */

long __stdcall16far FUN_15c8_7290(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  long lVar9;
  long local_16 [2];
  long *local_e;
  undefined4 local_a;
  undefined2 local_4;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  local_a = *param_1;
  piVar1 = (int *)*(int *)((int)(undefined4 *)param_1 + 10);
  local_4 = *(undefined2 *)((undefined4 *)param_1 + 3);
  local_e = *(long **)(piVar1 + 2);
  iVar2 = piVar1[3];
  iVar6 = *piVar1;
  iVar5 = piVar1[1];
  if (iVar5 != 0) {
LAB_15c8_72e1:
    if (*(long *)(piVar1 + 4) != 0) {
      uVar8 = FUN_1450_2fa4();
      return CONCAT22(iVar5,uVar8);
    }
    uVar8 = FUN_1450_2f66();
    return CONCAT22(iVar5,uVar8);
  }
  plVar4 = (long *)local_e;
  iVar7 = (int)local_a;
  uVar8 = (undefined2)((ulong)local_a >> 0x10);
  if (iVar6 == 0x14d) {
    if (*(long *)(piVar1 + 4) != 0) {
      lVar9 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,local_16),plVar4,iVar2);
      if (lVar9 != 0) {
        return lVar9;
      }
      if (local_16[0] < 0) {
        local_16[0] = 0;
      }
      if (32000 < local_16[0]) {
        local_16[0] = 32000;
      }
      *(uint *)((int)local_a + 0x34) = (uint)local_16[0];
      return 0;
    }
    uVar3 = *(uint *)(iVar7 + 0x34);
  }
  else if (iVar6 == 0x260) {
    if (*(long *)(piVar1 + 4) != 0) {
      lVar9 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,local_16),plVar4,iVar2);
      if (lVar9 != 0) {
        return lVar9;
      }
      *(undefined1 *)((int)local_a + 0x32) = (undefined1)local_16[0];
      return 0;
    }
    uVar3 = (uint)*(char *)(iVar7 + 0x32);
  }
  else {
    if (iVar6 != 0x261) {
      if (iVar6 != 0x262) goto LAB_15c8_72e1;
      if (*(long *)(piVar1 + 4) != 0) {
        lVar9 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,local_16),plVar4,iVar2);
        if (lVar9 != 0) {
          return lVar9;
        }
        if (local_16[0] < 1) {
          local_16[0] = 1;
        }
        if (0x80 < local_16[0]) {
          local_16[0] = 0x80;
        }
        *(undefined1 *)((int)local_a + 0x31) = (undefined1)local_16[0];
        return 0;
      }
      uVar3 = (uint)*(byte *)(iVar7 + 0x31);
      iVar6 = 0;
      goto LAB_15c8_745d;
    }
    if (piVar1[5] != 0 || piVar1[4] != 0) {
      lVar9 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,local_16),plVar4,iVar2);
      if (lVar9 != 0) {
        return lVar9;
      }
      if (local_16[0] == 0) {
        *(byte *)((int)local_a + 0x33) = *(byte *)((int)local_a + 0x33) | 1;
        return 0;
      }
      *(byte *)((int)local_a + 0x33) = *(byte *)((int)local_a + 0x33) & 0xfe;
      return 0;
    }
    uVar3 = (uint)((*(byte *)(iVar7 + 0x33) & 1) == 0);
  }
  iVar6 = (int)uVar3 >> 0xf;
LAB_15c8_745d:
  lVar9 = FUN_11f8_0984(plVar4,iVar2,CONCAT22(iVar6,uVar3));
  return lVar9;
}


