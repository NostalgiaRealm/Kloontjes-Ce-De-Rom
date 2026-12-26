
/* ==== FUN_13c0_0f18 @ 13c0:0f18 ==== 
 * signature: long __stdcall16far FUN_13c0_0f18(char param_1, undefined4 * param_2, undefined2 param_3)
 * body: 13c0:0f18-13c0:1158
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long __stdcall16far FUN_13c0_0f18(char param_1,undefined4 *param_2,undefined2 param_3)

{
  long lVar1;
  long *plVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 *puVar7;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined4 *local_10;
  uint local_c;
  uint *local_a;
  undefined4 local_6;
  
  local_6 = -1;
  local_a = (uint *)0x0;
  local_c = (uint)*(byte *)((int)*param_2 + 6);
  FUN_13c0_1de0(param_2,param_3);
  if (param_1 == '\0') {
    local_10 = FUN_1608_4768(0);
    if ((int)((ulong)local_10 >> 0x10) == 0 && (undefined4 *)local_10 == (undefined4 *)0x0)
    goto LAB_13c0_10d0;
    iVar4 = FUN_1120_09ea((undefined4 *)((int)*local_10 + 0x2a),(int)((ulong)*local_10 >> 0x10));
    if (iVar4 != 0) goto LAB_13c0_10d0;
    local_a = FUN_1130_05c4(0x428);
    if ((int)((ulong)local_a >> 0x10) == 0 && (uint *)local_a == (uint *)0x0) {
      FUN_1608_4340((long *)&local_10,unaff_SS);
    }
    puVar7 = *(undefined4 **)local_a;
    uVar6 = (undefined2)((ulong)puVar7 >> 0x10);
    local_6 = CONCAT22(uVar6,(undefined2)local_6);
    *puVar7 = 0x28;
    *(undefined2 *)((int)(undefined4 *)puVar7 + 0xe) = 0;
    ((undefined4 *)puVar7)[8] = 0;
    FUN_1578_1bd4(-0x532,-0x2153,(int *)local_a,(undefined4 *)local_10,
                  (int)((ulong)local_10 >> 0x10));
    FUN_13c0_0ee4(0,param_2,param_3);
    *(undefined4 *)*local_10 = 0xdeadbace;
    FUN_13c0_0154((undefined2 *)((int)*local_10 + 6),(int)((ulong)*local_10 >> 0x10));
    *(undefined4 *)((int)*param_2 + 0x44) = local_10;
    _DAT_1628_254e = (undefined4 *)CONCAT22(param_3,param_2);
    uVar6 = extraout_DX_00;
  }
  else {
    lVar1 = *(long *)((int)*param_2 + 0x48);
    if (lVar1 != 0) {
      uVar6 = (undefined2)lVar1;
      GLOBALUNLOCK();
      GLOBALFREE(0x78,*(undefined2 *)((int)*param_2 + 0x48),uVar6);
      *(undefined4 *)((int)*param_2 + 0x48) = 0;
    }
    puVar7 = (undefined4 *)*(long *)((int)*param_2 + 0x44);
    if (puVar7 != (undefined4 *)0x0) {
      uVar3 = *puVar7;
      plVar2 = (long *)*(undefined4 *)((int)uVar3 + 0x2a);
      FUN_1130_0c8e((long *)plVar2,(int)((ulong)plVar2 >> 0x10));
    }
    FUN_1608_4340((long *)((int)*param_2 + 0x44),(int)((ulong)*param_2 >> 0x10));
    uVar6 = extraout_DX;
  }
  uVar5 = FUN_15c0_aad6();
  local_6 = CONCAT22(uVar6,uVar5);
  _DAT_1628_254e = (undefined4 *)0x0;
LAB_13c0_10d0:
  if (local_6 == -1) {
    if (local_10 != (undefined4 *)0x0) {
      plVar2 = (long *)*(undefined4 *)((int)*local_10 + 0x2a);
      FUN_1130_0c8e((long *)plVar2,(int)((ulong)plVar2 >> 0x10));
      FUN_1608_4340((long *)&local_10,unaff_SS);
    }
    if (local_a != (uint *)0x0) {
      FUN_1130_0c8e((long *)(uint *)local_a,(int)((ulong)local_a >> 0x10));
    }
  }
  if (local_c != 0) {
    FUN_13c0_1d8c(param_2,param_3);
  }
  if ((local_6 == 0) && (param_1 == '\0')) {
    local_18 = 0;
    local_16 = 0;
    local_14 = 0;
    local_12 = 0;
    puVar7 = (undefined4 *)FUN_1190_0480(&DAT_1620_7884);
    FUN_13c0_023e(&local_18,unaff_SS,puVar7);
  }
  return local_6;
}


