
/* ==== FUN_15d8_7522 @ 15d8:7522 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_7522(undefined4 * param_1, long param_2, undefined4 param_3)
 * body: 15d8:7522-15d8:75f8;15d8:75fa-15d8:7614;15d8:7616-15d8:763c
 */

/* WARNING: Removing unreachable block (ram,0x15d87562) */

undefined4 __stdcall16far FUN_15d8_7522(undefined4 *param_1,long param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  bool bVar8;
  undefined4 uVar9;
  undefined4 local_a;
  undefined2 local_4;
  
  local_a = 0;
  uVar9 = FUN_15d8_7390((undefined4 *)CONCAT22(unaff_SS,&local_a),param_2);
  if ((int)((ulong)uVar9 >> 0x10) == 0 && (int)uVar9 == 0) {
    return local_a;
  }
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  iVar5 = (int)param_3;
  uVar1 = (uint)param_2;
  if (*(char *)(iVar5 + 0x5f2b) == '\0') {
    if ((*(char *)&DAT_1628_2596 == '\0') && (*(char *)(iVar5 + 0x5f31) == '\0')) {
      local_4 = local_4 & 0xff;
    }
    else {
      local_4 = CONCAT11(1,(undefined1)local_4);
    }
    FUN_15d0_d770(*param_1,local_4._1_1_,(uint)param_2 + 5,iVar5,uVar7);
    return local_a;
  }
  if (*(long *)((uint)param_2 * 0x18 + iVar5 + 0x1028) != 0) goto LAB_15d8_7590;
  if (param_2 + 5 < 0x80) {
    uVar2 = 1;
    uVar4 = 0;
    for (bVar3 = (char)param_2 + 5U & 0x1f; bVar3 != 0; bVar3 = bVar3 - 1) {
      bVar8 = CARRY2(uVar2,uVar2);
      uVar2 = uVar2 * 2;
      uVar4 = uVar4 * 2 + (uint)bVar8;
    }
    uVar6 = param_2._2_2_ + (uint)(0xfffa < uVar1);
    iVar5 = ((uint)(((ulong)(((int)uVar6 >> 2 & 1U) != 0) << 0x10 |
                    ((ulong)(((int)uVar6 >> 1 & 1U) != 0) << 0x10 |
                    (ulong)(CONCAT12((uVar6 & 1) != 0,uVar1 + 5) >> 1)) >> 1) >> 1) & 0xfffc) +
            iVar5;
    if ((uVar4 & *(uint *)(iVar5 + 0x2f3a)) == 0 && (uVar2 & *(uint *)(iVar5 + 0x2f38)) == 0)
    goto LAB_15d8_758a;
    bVar8 = true;
  }
  else {
LAB_15d8_758a:
    bVar8 = false;
  }
  if (!bVar8) {
    return local_a;
  }
LAB_15d8_7590:
  local_4 = uVar7;
  FUN_15d0_e6be(*param_1,uVar1 + 5,param_3);
  return local_a;
}


