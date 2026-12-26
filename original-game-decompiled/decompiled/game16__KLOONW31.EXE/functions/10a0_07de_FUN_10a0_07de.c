
/* ==== FUN_10a0_07de @ 10a0:07de ==== 
 * signature: undefined2 * __stdcall16far FUN_10a0_07de(undefined2 * param_1, int param_2, byte * param_3, int param_4)
 * body: 10a0:07de-10a0:08f4;10a0:08f6-10a0:0937
 */

undefined2 * __stdcall16far FUN_10a0_07de(undefined2 *param_1,int param_2,byte *param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  long *plVar5;
  undefined2 uVar6;
  undefined3 extraout_var;
  undefined2 unaff_SS;
  long lVar7;
  byte local_11a [262];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_6;
  
  FUN_1120_0bea(0x106,(undefined2 *)CONCAT22(unaff_SS,local_11a));
  uVar2 = FUN_15c8_0cba((int *)CONCAT22(unaff_SS,&local_8),
                        (undefined4 *)CONCAT22(unaff_SS,&local_10),param_3,param_4,
                        (undefined4 *)DAT_1628_2592,(int)((ulong)DAT_1628_2592 >> 0x10));
  iVar3 = local_8;
  if ((char)uVar2 != '\0') {
    if ((param_2 == -1) || (iVar3 = FUN_1040_058e(param_2,local_10), iVar3 != 0))
    goto LAB_10a0_091e;
    iVar3 = local_10._2_2_;
  }
  puVar4 = FUN_11e8_0196(&local_6,CONCAT22(param_4,iVar3));
  local_14 = *puVar4;
  iVar3 = *(int *)((int)puVar4 + 2);
  while ((local_c = local_14, iVar3 != 0 &&
         (plVar5 = (long *)FUN_1010_0052(local_14), local_6._2_2_ = iVar3,
         iVar3 != 0 || plVar5 != (long *)0x0))) {
    lVar7 = FUN_15c0_f3d4(0x106,ZEXT24(local_11a) << 0x10,CONCAT22(1,unaff_SS),
                          (long *)CONCAT22(iVar3,plVar5));
    if (lVar7 != 0) {
      if (local_8 < local_c._2_2_) {
        FUN_15c8_0dc2((byte *)CONCAT22(unaff_SS,local_11a),(int)local_c,local_c._2_2_,
                      (undefined4 *)DAT_1628_2592,(int)((ulong)DAT_1628_2592 >> 0x10));
      }
      if (((param_2 == -1) || (*(char *)((int)plVar5 + 0xe) == param_2)) &&
         (bVar1 = FUN_1188_017c(local_11a,unaff_SS,(byte *)param_3,(int)((ulong)param_3 >> 0x10)),
         (int)CONCAT31(extraout_var,bVar1) == 0)) {
        uVar6 = (undefined2)local_c;
        goto LAB_10a0_0918;
      }
    }
    puVar4 = (undefined4 *)FUN_1180_0150((undefined2 *)&local_6,local_c);
    local_14 = *puVar4;
    iVar3 = *(int *)((int)puVar4 + 2);
  }
  puVar4 = FUN_1010_0024(&local_6,param_4);
  uVar6 = (undefined2)*puVar4;
  local_c._2_2_ = *(undefined2 *)((int)puVar4 + 2);
LAB_10a0_0918:
  local_10 = CONCAT22(local_c._2_2_,uVar6);
LAB_10a0_091e:
  *param_1 = (undefined2)local_10;
  param_1[1] = local_10._2_2_;
  return param_1;
}


