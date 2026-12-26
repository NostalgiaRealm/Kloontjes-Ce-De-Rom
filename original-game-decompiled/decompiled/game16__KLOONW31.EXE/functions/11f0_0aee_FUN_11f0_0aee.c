
/* ==== FUN_11f0_0aee @ 11f0:0aee ==== 
 * signature: undefined2 * __stdcall16far FUN_11f0_0aee(undefined2 * param_1, byte * param_2, undefined2 param_3, int param_4)
 * body: 11f0:0aee-11f0:0bb6;11f0:0bb8-11f0:0bf9
 */

undefined2 * __stdcall16far
FUN_11f0_0aee(undefined2 *param_1,byte *param_2,undefined2 param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  long *plVar4;
  undefined3 extraout_var;
  int iVar5;
  undefined2 unaff_SS;
  long lVar6;
  byte local_11a [262];
  undefined4 local_14;
  undefined2 local_10;
  undefined2 local_e;
  undefined4 local_c;
  undefined2 local_8;
  undefined4 local_6;
  
  uVar2 = FUN_15c8_0cba((undefined2 *)CONCAT22(unaff_SS,&local_8),
                        (undefined4 *)CONCAT22(unaff_SS,&local_10),(byte *)CONCAT22(param_3,param_2)
                        ,param_4,(undefined4 *)DAT_1628_2592,(int)((ulong)DAT_1628_2592 >> 0x10));
  if ((char)uVar2 == '\0') {
    puVar3 = FUN_11e8_0196(&local_6,CONCAT22(param_4,local_8));
    local_14 = *puVar3;
    iVar5 = *(int *)((int)puVar3 + 2);
    while ((local_c = local_14, iVar5 != 0 &&
           (plVar4 = (long *)FUN_1010_0052(local_14), local_6._2_2_ = iVar5,
           iVar5 != 0 || plVar4 != (long *)0x0))) {
      lVar6 = FUN_15c0_f3d4(0x106,ZEXT24(local_11a) << 0x10,CONCAT22(1,unaff_SS),
                            (long *)CONCAT22(iVar5,plVar4));
      if (lVar6 != 0) {
        FUN_15c8_0dc2((byte *)CONCAT22(unaff_SS,local_11a),(int)local_c,
                      (int)((ulong)local_c >> 0x10),(undefined4 *)DAT_1628_2592,
                      (int)((ulong)DAT_1628_2592 >> 0x10));
        bVar1 = FUN_1188_017c(local_11a,unaff_SS,param_2,param_3);
        if ((int)CONCAT31(extraout_var,bVar1) == 0) {
          local_10 = (undefined2)local_c;
          local_e = local_c._2_2_;
          goto LAB_11f0_0be0;
        }
      }
      puVar3 = (undefined4 *)FUN_1180_0150((undefined2 *)&local_6,local_c);
      local_14 = *puVar3;
      iVar5 = *(int *)((int)puVar3 + 2);
    }
    puVar3 = FUN_1010_0024(&local_6,param_4);
    local_10 = (undefined2)*puVar3;
    local_e = *(undefined2 *)((int)puVar3 + 2);
  }
LAB_11f0_0be0:
  *param_1 = local_10;
  param_1[1] = local_e;
  return param_1;
}


