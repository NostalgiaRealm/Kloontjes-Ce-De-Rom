
/* ==== FUN_15c0_c218 @ 15c0:c218 ==== 
 * signature: uint __stdcall16far FUN_15c0_c218(long param_1, long * param_2, undefined4 * param_3)
 * body: 15c0:c218-15c0:c286;15c0:c288-15c0:c3a2;15c0:c3a4-15c0:c40c;15c0:c40e-15c0:c486;15c0:c488-15c0:c4be
 */

uint __stdcall16far FUN_15c0_c218(long param_1,long *param_2,undefined4 *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  long lVar12;
  ulong uVar13;
  undefined4 *puVar14;
  int local_1e;
  undefined4 local_18;
  uint local_c;
  undefined2 uStack_8;
  undefined2 uStack_4;
  
  local_1e = 0;
  local_c = 0;
  uVar4 = *param_3;
  iVar10 = *(int *)((int)(undefined4 *)param_3 + 2);
  iVar5 = (int)uVar4;
  iVar8 = iVar10;
  iVar6 = FUN_1090_0338(*(uint *)(iVar5 + 0x1c),(int *)CONCAT22(iVar10,(int *)(iVar5 + 0x1e)));
  local_18 = CONCAT22(iVar8,iVar6);
  uStack_8 = (undefined2)((ulong)uVar4 >> 0x10);
  if (iVar8 == 0 && iVar6 == 0) {
    puVar11 = FUN_1078_039c(0);
    iVar10 = (int)((ulong)puVar11 >> 0x10);
    if (iVar10 == 0 && (uint *)puVar11 == (uint *)0x0) {
LAB_15c0_c33e:
      local_c = 0xff94;
      goto LAB_15c0_c3fc;
    }
    *(int *)(iVar5 + 0x14) = (int)(uint *)puVar11;
    *(int *)(iVar5 + 0x16) = iVar10;
  }
  else {
    lVar12 = FUN_1080_0adc(*(long *)(iVar5 + 4),0x42495444,param_2);
    uVar7 = FUN_1090_02fa(param_2);
    *(undefined2 *)0x4656 = uVar7;
    if (lVar12 == -1) {
      local_c = 0x10;
      goto LAB_15c0_c3fc;
    }
    uVar13 = FUN_1080_0c04(lVar12,param_2);
    uVar2 = *(uint *)(iVar5 + 0x1c);
    iVar3 = *(int *)(iVar5 + 0x22);
    iVar10 = *(int *)(iVar5 + 0x1e);
    if (((*(int *)(iVar5 + 0x1c) < 0) && (bVar1 = *(byte *)(iVar5 + 0x33), 8 < bVar1)) &&
       (0x459 < param_1)) {
      if (bVar1 == 0x20) {
        local_1e = 4;
      }
      else if (bVar1 == 0x10) {
        local_1e = 2;
      }
    }
    puVar11 = FUN_1078_039c(local_18);
    iVar9 = (int)((ulong)puVar11 >> 0x10);
    if (iVar9 == 0 && (uint *)puVar11 == (uint *)0x0) goto LAB_15c0_c33e;
    *(int *)(iVar5 + 0x14) = (int)(uint *)puVar11;
    *(int *)(iVar5 + 0x16) = iVar9;
    local_c = FUN_1080_0b4c(lVar12,param_2);
    if (local_c != 0) goto LAB_15c0_c3fc;
    if ((long)local_18 < (long)(uVar13 + 0x10)) {
      local_c = FUN_1078_0606(local_18,*(undefined2 **)puVar11,param_2);
    }
    else {
      FUN_15c0_bfae(local_1e,(int)((undefined4 *)param_3)[1],
                    (int)((ulong)((undefined4 *)param_3)[1] >> 0x10),iVar3 - iVar10,uVar2 & 0x3fff,
                    iVar6,iVar8,uVar13,*(undefined4 *)puVar11,param_2);
    }
    FUN_1080_0bd0(param_2);
  }
  if (local_c == 0) {
    if (-1 < *(int *)(iVar5 + 0x1c)) {
      return 0;
    }
    puVar14 = FUN_1608_4768((uint)*(byte *)(iVar5 + 0x33));
    *(undefined2 *)(iVar5 + 0x18) = (undefined4 *)puVar14;
    *(undefined2 *)(iVar5 + 0x1a) = (int)((ulong)puVar14 >> 0x10);
    local_c = *(uint *)0x4656;
    if (local_c == 0) {
      puVar14 = (undefined4 *)*(undefined4 *)(iVar5 + 0x18);
      uVar4 = *puVar14;
      iVar10 = (int)uVar4;
      *(undefined2 *)(iVar10 + 4) = *(undefined2 *)(iVar5 + 0x1c);
      uStack_4 = (undefined2)((ulong)uVar4 >> 0x10);
      *(undefined4 *)(iVar10 + 6) = *(undefined4 *)(iVar5 + 0x1e);
      *(undefined4 *)(iVar10 + 10) = *(undefined4 *)(iVar5 + 0x22);
      if (*(char *)(iVar5 + 0x33) == ' ') {
        uVar13 = (long)(*(int *)(iVar10 + 10) - *(int *)(iVar10 + 6)) *
                 (long)(int)(*(uint *)(iVar10 + 4) & 0x3fff);
        iVar10 = (int)(uVar13 >> 0x10);
        FUN_15c0_8744(CONCAT22(iVar10 >> 2,
                               (int)(CONCAT12((iVar10 >> 1 & 1U) != 0,
                                              (int)(((ulong)((uVar13 & 0x10000) != 0) << 0x10 |
                                                    uVar13 & 0xffff) >> 1)) >> 1)),
                      *(undefined2 **)*(undefined4 *)(iVar5 + 0x14));
        return 0;
      }
      if (*(char *)(iVar5 + 0x33) != '\x10') {
        return 0;
      }
      uVar13 = (long)(*(int *)(iVar10 + 10) - *(int *)(iVar10 + 6)) *
               (long)(int)(*(uint *)(iVar10 + 4) & 0x3fff);
      FUN_15c0_8710(CONCAT22((int)((long)uVar13 >> 0x11),
                             (int)(((ulong)((uVar13 & 0x10000) != 0) << 0x10 | uVar13 & 0xffff) >> 1
                                  )),*(undefined2 **)*(undefined4 *)(iVar5 + 0x14));
      return 0;
    }
  }
LAB_15c0_c3fc:
  FUN_15d0_964e((long *)(iVar5 + 0x14),uStack_8);
  return local_c;
}


