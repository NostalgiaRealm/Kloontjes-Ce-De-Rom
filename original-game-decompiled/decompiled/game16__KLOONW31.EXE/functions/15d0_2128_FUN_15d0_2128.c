
/* ==== FUN_15d0_2128 @ 15d0:2128 ==== 
 * signature: uint __stdcall16far FUN_15d0_2128(char param_1, undefined4 param_2, long param_3, int param_4, int param_5)
 * body: 15d0:2128-15d0:21ee;15d0:21f0-15d0:2368
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __stdcall16far
FUN_15d0_2128(char param_1,undefined4 param_2,long param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  long local_18;
  undefined2 local_14;
  uint local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  puVar2 = (undefined4 *)*(undefined4 *)((int)param_2 + 0x10);
  uVar1 = *puVar2;
  local_a = CONCAT22(param_5,param_4);
  if ((*(byte *)((int)param_2 + 0xc) & 0x20) == 0) {
    return 0;
  }
  local_14 = (undefined2)uVar1;
  if ((*(byte *)((int)param_2 + 0xd) & 1) != 0) {
    uVar3 = FUN_15c8_dab6('\x01',CONCAT22(*(undefined2 *)((int)(undefined4 *)puVar2 + 2),local_14),
                          param_2,param_3,CONCAT22(param_5,param_4));
    if ((*(byte *)((int)param_2 + 0xc) & 0x40) != 0) {
      DAT_1628_01e8 = 0xffffffff;
      return uVar3;
    }
    return uVar3;
  }
  if ((param_5 == 0 && param_4 == 0) ||
     ((*(long *)(param_4 + 8) != 0x4647444d && (*(long *)(param_4 + 8) != 0x46474443)))) {
    uVar3 = *(uint *)((int)param_2 + 4);
    iVar6 = *(int *)((int)param_2 + 6);
  }
  else {
    uVar8 = FUN_15c8_ce02((int)param_3,(int)((ulong)param_3 >> 0x10),param_4,param_5);
    iVar6 = (int)((ulong)uVar8 >> 0x10);
    uVar3 = (uint)uVar8;
  }
  local_6 = CONCAT22(iVar6,uVar3);
  if (local_6 != DAT_1628_2560) {
    if (param_1 == '\0') {
      uVar4 = local_6 - DAT_1628_2560;
      uVar7 = (int)(uVar4 >> 0x10);
      if ((long)_DAT_1628_01ec < (long)uVar4) {
        uVar4 = _DAT_1628_01ec & 0xffff;
        uVar7 = DAT_1628_01ee;
      }
      local_6 = CONCAT22(uVar7,(int)uVar4);
    }
    else {
      local_6 = CONCAT22((iVar6 - DAT_1628_2560._2_2_) - (uint)(uVar3 < (uint)DAT_1628_2560),
                         uVar3 - (uint)DAT_1628_2560);
    }
    if ((param_5 == 0 && param_4 == 0) ||
       ((*(long *)(param_4 + 8) != 0x4647444d && (*(long *)(param_4 + 8) != 0x46474443)))) {
      local_18 = 8;
    }
    else {
      local_18 = 0;
    }
    lVar5 = *(long *)((int)param_2 + 8) + *(long *)(param_4 + 0x92) + local_18 + DAT_1628_2560;
    uVar3 = FUN_1078_0530((int)lVar5,(int)((ulong)lVar5 >> 0x10),*(undefined4 *)(param_4 + 0xe));
    if (uVar3 != 0) {
      return uVar3;
    }
    uVar3 = FUN_1390_0000();
    if (uVar3 != 0) {
      return uVar3;
    }
    DAT_1628_2560 = DAT_1628_2560 + local_6;
    if (param_1 == '\0') {
      return 0;
    }
  }
  local_c = FUN_1390_0046();
  if (((local_6 == 0) || (param_5 == 0 && param_4 == 0)) ||
     ((*(long *)(param_4 + 8) != 0x4647444d && (*(long *)(param_4 + 8) != 0x46474443)))) {
    FUN_1010_0404();
    *(byte *)((int)param_2 + 0xc) = *(byte *)((int)param_2 + 0xc) | 0x40;
    *(byte *)((int)param_2 + 0xc) = *(byte *)((int)param_2 + 0xc) & 0xdf;
    FUN_15d0_208e(param_3,param_4,param_5);
  }
  else {
    *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) | 1;
    if (param_1 == '\0') {
      DAT_1628_2560 = 0;
      return local_c;
    }
    local_c = FUN_15c8_dab6(param_1,uVar1,param_2,param_3,local_a);
    if ((*(byte *)((int)param_2 + 0xc) & 0x40) == 0) {
      DAT_1628_2560 = 0;
      return local_c;
    }
  }
  DAT_1628_2560 = 0;
  DAT_1628_01e8 = 0xffffffff;
  return local_c;
}


