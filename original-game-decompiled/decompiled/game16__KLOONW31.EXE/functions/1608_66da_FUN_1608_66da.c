
/* ==== FUN_1608_66da @ 1608:66da ==== 
 * signature: int __stdcall16far FUN_1608_66da(ulong param_1, long * param_2, undefined4 * param_3)
 * body: 1608:66da-1608:67b2;1608:67b4-1608:68d4;1608:68d6-1608:694c
 */

int __stdcall16far FUN_1608_66da(ulong param_1,long *param_2,undefined4 *param_3)

{
  long *plVar1;
  long *plVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  long *plVar8;
  long *plVar9;
  long local_1a;
  uint *local_16;
  int local_12;
  uint *local_10;
  undefined4 local_c;
  uint *local_6;
  
  local_10 = (uint *)0x0;
  local_1a = 0;
  local_12 = 0;
  bVar4 = false;
  if ((DAT_1628_0d2e == (long *)0x0) && (iVar5 = FUN_1608_649a(), iVar5 != 0)) {
LAB_1608_678a:
    if (local_10 != (uint *)0x0) {
      FUN_1058_0774((long *)local_10);
    }
    if (local_6 != (uint *)0x0) {
      FUN_1058_0774((long *)local_6);
    }
    return DAT_1628_11b2;
  }
  plVar8 = (long *)param_2;
  local_6 = (uint *)FUN_11c0_095a(1,(long *)0x0,(undefined4 *)0x0,param_2,(long *)DAT_1628_0d2e,
                                  (int)((ulong)DAT_1628_0d2e >> 0x10));
  if (local_6 == (uint *)0x0) {
    iVar5 = FUN_1608_6396(0,param_2);
    if (iVar5 != 0) goto LAB_1608_690d;
    bVar4 = true;
    local_6 = FUN_1068_05e8(3,0x311a);
    iVar5 = (int)((ulong)local_6 >> 0x10);
    if ((iVar5 == 0 && (uint *)local_6 == (uint *)0x0) ||
       (local_10 = FUN_1068_05e8(3,0x5f36),
       (int)((ulong)local_10 >> 0x10) == 0 && (uint *)local_10 == (uint *)0x0)) goto LAB_1608_678a;
    local_16 = (uint *)FUN_1010_03d6((int *)0x0,0,local_6);
    uVar7 = (undefined2)((ulong)local_16 >> 0x10);
    FUN_1258_0076(0x30,(uint *)local_16,uVar7);
    FUN_1198_006c(0,*(undefined4 **)local_10);
    *(uint **)((uint *)local_16 + 0x39) = local_10;
    local_12 = FUN_1258_01e6(1,(uint *)local_6,iVar5,DAT_1628_0d2e);
    if ((local_12 != 0) || (local_12 = FUN_1608_61f8(local_16), local_12 != 0)) goto LAB_1608_690d;
    FUN_1608_62b0(1,0,0,local_16);
  }
  else {
    local_16 = (uint *)FUN_1010_03d6((int *)0x0,0,local_6);
    local_10 = *(uint **)((uint *)local_16 + 0x39);
  }
  uVar7 = (undefined2)((ulong)local_16 >> 0x10);
  local_c = FUN_1170_0030(local_16);
  local_1a = FUN_1430_01ee(local_10);
  if (bVar4) {
    uVar3 = *(undefined4 *)DAT_1628_0bea;
    plVar9 = (long *)((int)uVar3 + *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168 +
                     -0x13a);
    for (iVar5 = 0x46; iVar5 != 0; iVar5 = iVar5 + -1) {
      plVar2 = plVar9;
      plVar9 = plVar9 + 1;
      plVar1 = plVar8;
      plVar8 = plVar8 + 1;
      *plVar2 = *plVar1;
    }
  }
  uVar6 = FUN_11b8_0e12(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168 + *DAT_1628_0bea
                        + -0x148,((int *)DAT_1628_0bea)[1],param_1 | 0x28000a,param_2,param_3);
  local_12 = *(int *)0x4656;
  if (local_12 == 0x1f6) {
    *(undefined2 *)0x4656 = 0;
  }
  else if ((uVar6 & 0xff) != 0) {
    FUN_1608_6218((int)(uint *)local_16,uVar7);
    *(undefined2 *)(((uint *)local_16)[0x402] * 6 + (int)*DAT_1628_0d2e + 0x14) = 0;
  }
LAB_1608_690d:
  if (local_1a != 0) {
    FUN_1170_0030(local_c);
    FUN_1430_01ee(local_1a);
    FUN_1010_0404();
  }
  if ((local_12 != 0) && (local_12 != 0x1f6)) {
    FUN_1608_6a1a((long *)(uint *)local_6,(int)((ulong)local_6 >> 0x10));
  }
  return local_12;
}


