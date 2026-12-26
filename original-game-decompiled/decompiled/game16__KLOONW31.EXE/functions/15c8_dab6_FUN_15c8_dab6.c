
/* ==== FUN_15c8_dab6 @ 15c8:dab6 ==== 
 * signature: int __stdcall16far FUN_15c8_dab6(char param_1, undefined4 param_2, undefined4 param_3, long param_4, undefined4 param_5)
 * body: 15c8:dab6-15c8:daea;15c8:daec-15c8:daf0;15c8:daf2-15c8:dc5b
 */

int __stdcall16far
FUN_15c8_dab6(char param_1,undefined4 param_2,undefined4 param_3,long param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  long lVar7;
  undefined4 uVar8;
  long lVar9;
  undefined2 uVar10;
  undefined4 local_2c;
  int local_28;
  undefined4 local_12;
  undefined4 *local_e;
  undefined4 local_a;
  ulong local_6;
  
  lVar7 = CONCAT22(local_a._2_2_,(undefined2)local_a);
  iVar3 = (int)param_3;
  uVar10 = (undefined2)((ulong)param_3 >> 0x10);
  if (DAT_1628_01cc == (undefined4 *)0x0) {
    lVar7 = FUN_15c8_d8d4((int)param_2,(int)((ulong)param_2 >> 0x10),param_3,param_4,param_5);
    iVar2 = (int)lVar7;
    if (lVar7 != 0) goto LAB_15c8_dbc6;
    lVar7 = 0;
    if (param_1 == '\0') {
      return 0;
    }
  }
  if (DAT_1628_01d0 != 0) {
    local_a = lVar7;
    lVar7 = FUN_15c8_d720((undefined4 *)CONCAT22(unaff_SS,&local_12),
                          (undefined4 **)CONCAT22(unaff_SS,&local_e),
                          (undefined4 *)CONCAT22(unaff_SS,&local_2c),param_4,(int)param_5,
                          (int)((ulong)param_5 >> 0x10));
    local_a._2_2_ = (int)((ulong)lVar7 >> 0x10);
    iVar2 = (int)lVar7;
    local_6 = FUN_15d0_1972(param_4,param_5);
    uVar4 = (uint)(local_6 >> 0x10);
    uVar6 = (undefined2)((ulong)DAT_1628_01d0 >> 0x10);
    uVar1 = *(uint *)((int)DAT_1628_01d0 + 6);
    if ((uVar1 <= uVar4) && ((uVar1 < uVar4 || (*(uint *)((int)DAT_1628_01d0 + 4) < (uint)local_6)))
       ) {
      while( true ) {
        uVar8 = FUN_15c8_bb76();
        local_a._2_2_ = (int)((ulong)uVar8 >> 0x10);
        iVar2 = (int)uVar8;
        if (param_1 == '\0') break;
        if ((local_a._2_2_ != 0 || iVar2 != 0) || (local_6 <= *(ulong *)((int)DAT_1628_01d0 + 4)))
        break;
      }
      if ((local_a._2_2_ != 0 || iVar2 != 0) &&
         ((lVar7 = CONCAT22(local_a._2_2_,(undefined2)local_a), iVar2 != 0x44c ||
          (lVar7 = CONCAT22(local_a._2_2_,(undefined2)local_a), local_a._2_2_ != -0x7ffc))))
      goto LAB_15c8_dbc6;
      if (param_1 == '\0') {
        return 0;
      }
    }
    lVar7 = FUN_15c8_bba8(0,iVar2,local_a._2_2_,DAT_1628_01d8,DAT_1628_01cc,local_28,local_e);
    iVar5 = (int)((ulong)lVar7 >> 0x10);
    iVar2 = (int)lVar7;
    lVar7 = CONCAT22(iVar5,(undefined2)local_a);
    DAT_1628_01d0 = 0;
    if (iVar5 != 0 || iVar2 != 0) {
LAB_15c8_dbc6:
      local_a._2_2_ = (int)((ulong)lVar7 >> 0x10);
      if (DAT_1628_01d0 != 0) {
        lVar9 = FUN_15c8_bba8(0,iVar2,local_a._2_2_,DAT_1628_01d8,DAT_1628_01cc,local_28,local_e);
        local_a = lVar7;
        iVar2 = (int)lVar9;
        lVar7 = CONCAT22((int)((ulong)lVar9 >> 0x10),(undefined2)local_a);
        DAT_1628_01d0 = 0;
      }
      local_a = lVar7;
      FUN_15c8_da1c(iVar3,uVar10,param_4,param_5);
      iVar3 = FUN_1410_0000(iVar2,(int)((ulong)local_a >> 0x10));
      return iVar3;
    }
  }
  local_a = lVar7;
  FUN_1058_0774((long *)*(undefined4 *)(iVar3 + 0x10));
  *(undefined4 *)(iVar3 + 0x10) = DAT_1628_01d4;
  FUN_1010_0404();
  DAT_1628_01d4 = 0;
  FUN_15c8_da1c(iVar3,uVar10,param_4,param_5);
  return 0;
}


