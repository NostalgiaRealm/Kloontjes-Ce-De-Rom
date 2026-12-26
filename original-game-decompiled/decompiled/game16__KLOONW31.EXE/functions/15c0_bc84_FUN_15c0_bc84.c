
/* ==== FUN_15c0_bc84 @ 15c0:bc84 ==== 
 * signature: undefined __stdcall16far FUN_15c0_bc84(long * param_1, int * param_2, undefined2 param_3)
 * body: 15c0:bc84-15c0:bcda;15c0:bcdc-15c0:bdea;15c0:bdec-15c0:be87
 */

void __stdcall16far FUN_15c0_bc84(long *param_1,int *param_2,undefined2 param_3)

{
  int iVar1;
  bool bVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  long lVar7;
  long lVar8;
  undefined4 local_20;
  int local_1c;
  uint uStack_1a;
  byte local_17;
  undefined4 local_12;
  undefined2 *local_a;
  ulong local_6;
  
  local_12 = (undefined4 *)0x0;
  bVar6 = 1;
  bVar2 = false;
  iVar4 = *param_2;
  iVar1 = param_2[1];
  local_1c = 0;
  uStack_1a = *(uint *)(iVar4 + 0x1c) & 0x3fff;
  if (((int)*(uint *)(iVar4 + 0x1c) < 0) && (bVar6 = *(byte *)(iVar4 + 0x33), 8 < bVar6)) {
    if (bVar6 == 0x20) {
      local_1c = 4;
    }
    else if (bVar6 == 0x10) {
      local_1c = 2;
    }
  }
  lVar7 = FUN_1410_0290(*(long *)(iVar4 + 4),0x42495444,param_1);
  if (lVar7 == -1) {
    *(undefined2 *)0x4656 = 0x10;
    goto LAB_15c0_be36;
  }
  local_12 = (undefined4 *)*(undefined4 *)(iVar4 + 0x14);
  uVar3 = FUN_1128_0000((int)(undefined4 *)local_12,(int)((ulong)local_12 >> 0x10));
  local_17 = (byte)uVar3;
  local_a = (undefined2 *)*local_12;
  local_6 = FUN_1018_03ac(local_12);
  iVar4 = (int)(local_6 >> 0x10);
  uVar5 = iVar4 >> 1;
  if (bVar6 == 0x20) {
    FUN_15c0_8744(CONCAT22(iVar4 >> 2,
                           (int)(CONCAT12((uVar5 & 1) != 0,
                                          (int)(((ulong)((local_6 & 0x10000) != 0) << 0x10 |
                                                local_6 & 0xffff) >> 1)) >> 1)),local_a);
LAB_15c0_bd76:
    bVar2 = true;
  }
  else if (bVar6 == 0x10) {
    FUN_15c0_8710(CONCAT22(uVar5,(int)(((ulong)((local_6 & 0x10000) != 0) << 0x10 | local_6 & 0xffff
                                       ) >> 1)),local_a);
    goto LAB_15c0_bd76;
  }
  uVar3 = (undefined2)((ulong)local_a >> 0x10);
  lVar8 = FUN_15c0_ba88(local_1c,uStack_1a,local_6,(int)(undefined2 *)local_a,uVar3,(long *)0x0);
  local_20 = (int *)CONCAT22(DAT_1628_1c04,(int *)0x4656);
  if (*(int *)0x4656 == 0) {
    if (lVar8 < (long)(local_6 - 0x20)) {
      iVar4 = FUN_1410_0316(lVar8,lVar7,param_1);
      *local_20 = iVar4;
      if (iVar4 != 0) goto LAB_15c0_be36;
      FUN_15c0_ba88(local_1c,uStack_1a,local_6,(int)(undefined2 *)local_a,uVar3,param_1);
    }
    else {
      iVar4 = FUN_1410_0316(local_6,lVar7,param_1);
      *local_20 = iVar4;
      if (iVar4 != 0) goto LAB_15c0_be36;
      iVar4 = FUN_1410_03d0(local_6,local_a,param_1);
      *local_20 = iVar4;
    }
    if (*local_20 == 0) {
      iVar4 = FUN_1410_04b2(param_1);
      *local_20 = iVar4;
    }
  }
LAB_15c0_be36:
  if (bVar2) {
    if (bVar6 == 0x20) {
      FUN_15c0_8744((long)local_6 >> 2,local_a);
    }
    else if (bVar6 == 0x10) {
      FUN_15c0_8710((long)local_6 >> 1,local_a);
    }
  }
  if (local_12._2_2_ != 0 || (undefined4 *)local_12 != (undefined4 *)0x0) {
    FUN_1128_0050(local_17,(long)local_12);
  }
  return;
}


