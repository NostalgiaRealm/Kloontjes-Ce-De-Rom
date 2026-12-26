
/* ==== FUN_1580_0a30 @ 1580:0a30 ==== 
 * signature: long __stdcall16far FUN_1580_0a30(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined4 param_11)
 * body: 1580:0a30-1580:0a6c;1580:0a6e-1580:0b78;1580:0b7a-1580:0bcb
 */

long __stdcall16far
FUN_1580_0a30(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined4 param_11)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int extraout_DX;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  long lVar8;
  undefined4 *local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar7 = (undefined2)((ulong)param_11 >> 0x10);
  iVar6 = (int)param_11;
  if ((*(char *)(iVar6 + 0x36) == '\0') ||
     (local_a = (undefined4 *)CONCAT22(*(int *)(iVar6 + 0x16),(undefined4 *)*(int *)(iVar6 + 0x14)),
     *(int *)(iVar6 + 0x16) == 0 && (undefined4 *)*(int *)(iVar6 + 0x14) == (undefined4 *)0x0)) {
    lVar8 = -0x7ffbffec;
  }
  else {
    puVar1 = (undefined2 *)((int)*local_a + 0x3c);
    local_e = param_11;
    local_6 = (*(code *)*puVar1)();
    uVar4 = (uint)((ulong)local_6 >> 0x10) | (uint)local_6;
    lVar8 = local_6;
    if (uVar4 == 0) {
      iVar6 = FUN_1580_2162(local_e,param_9,param_10,param_7,param_8,param_5,param_6,param_3,param_4
                            ,param_1,param_2,(undefined2 *)CONCAT22(unaff_SS,&local_12));
      lVar8 = CONCAT22(uVar4,iVar6);
      if (uVar4 == 0 && iVar6 == 0) {
        puVar1 = (undefined2 *)((int)*local_a + 0x44);
        local_6._2_2_ = uVar4;
        lVar8 = (*(code *)*puVar1)();
        local_6._2_2_ = (uint)((ulong)lVar8 >> 0x10);
        iVar6 = (int)local_e;
        if (lVar8 == 0) {
          puVar1 = (undefined2 *)((int)*local_12 + 8);
          (*(code *)*puVar1)();
          uVar2 = local_e;
          if (((*(char *)(iVar6 + 0x34) == '\0') &&
              (*(int *)(iVar6 + 0x32) == 0 && *(int *)(iVar6 + 0x30) == 0)) &&
             ((*(byte *)(iVar6 + 0x2c) & 1) == 0)) {
            iVar5 = extraout_DX;
            iVar3 = FUN_1580_0100(CONCAT22(local_e._2_2_,iVar6),local_12,
                                  *(undefined2 *)(iVar6 + 0x18),*(undefined2 *)(iVar6 + 0x1a),
                                  (char *)s_R6002___floating_point_support_n_1628_2074 + 2,
                                  (uint *)&UINT_1628_1620,(undefined2 *)(iVar6 + 0x30),local_e._2_2_
                                 );
            if (iVar5 == 0 && iVar3 == 0) {
              puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 0x30) + 0xc);
              (*(code *)*puVar1)();
              uVar2 = local_e;
            }
            else {
              *(undefined2 *)(iVar6 + 0x32) = 0;
              *(undefined2 *)(iVar6 + 0x30) = 0;
              uVar2 = local_e;
            }
          }
          local_e._2_2_ = (undefined2)((ulong)uVar2 >> 0x10);
          if (*(int *)(iVar6 + 0x32) != 0 || *(int *)(iVar6 + 0x30) != 0) {
            puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 0x30) + 0x18);
            local_e = uVar2;
            (*(code *)*puVar1)();
          }
          lVar8 = 0;
        }
      }
    }
  }
  return lVar8;
}


