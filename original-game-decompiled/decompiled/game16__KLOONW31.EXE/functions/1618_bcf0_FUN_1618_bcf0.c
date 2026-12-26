
/* ==== FUN_1618_bcf0 @ 1618:bcf0 ==== 
 * signature: undefined __cdecl16far FUN_1618_bcf0(int param_1, undefined2 param_2, undefined4 * param_3, int param_4)
 * body: 1618:bcf0-1618:be6b
 */

void __cdecl16far FUN_1618_bcf0(int param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int in_DX;
  int iVar7;
  uint *unaff_CS;
  long lVar8;
  undefined4 *local_2a;
  int local_28;
  undefined2 local_22;
  undefined2 local_20;
  undefined4 *local_1a;
  int local_18;
  undefined4 local_16;
  undefined4 *local_12;
  int local_10;
  undefined4 local_e;
  undefined4 *local_a;
  int local_8;
  undefined4 *local_6;
  int local_4;
  
  puVar6 = (undefined4 *)FUN_1618_b29c(param_1,param_2,(undefined4 *)CONCAT22(param_4,param_3));
  if (param_4 != 0 || param_3 != (undefined4 *)0x0) {
    if (in_DX != 0 || puVar6 != (undefined4 *)0x0) {
      local_16 = (undefined4 *)CONCAT22(in_DX,(undefined4 *)local_16);
      local_18 = in_DX;
      if ((in_DX != 0 || puVar6 != (undefined4 *)0x0) &&
         (puVar1 = (undefined2 *)((int)*puVar6 + 0x20), lVar8 = (*(code *)*puVar1)(), lVar8 == 0)) {
        local_16 = (undefined4 *)CONCAT22(local_16._2_2_,puVar6);
        local_1a = puVar6;
        do {
          local_12 = local_2a;
          local_10 = local_28;
          iVar7 = local_28;
          puVar6 = (undefined4 *)
                   FUN_1618_b5f8(param_1,param_2,(undefined4 *)CONCAT22(local_28,local_2a));
          local_e = (undefined4 *)CONCAT22(iVar7,puVar6);
          puVar6 = (undefined4 *)
                   FUN_1618_b7ec(param_1,param_2,(undefined4 *)CONCAT22(local_10,local_12));
          if (iVar7 != 0 || puVar6 != (undefined4 *)0x0) {
            puVar2 = local_a;
            local_8 = iVar7;
            puVar3 = local_6;
            if (iVar7 != 0 || puVar6 != (undefined4 *)0x0) {
              puVar1 = (undefined2 *)((int)*puVar6 + 0x20);
              local_4 = iVar7;
              lVar8 = (*(code *)*puVar1)(unaff_CS,puVar6,iVar7,&local_22);
              puVar4 = puVar6;
              puVar5 = puVar6;
              puVar2 = local_a;
              puVar3 = local_6;
              while (local_6 = puVar5, local_a = puVar4, lVar8 == 0) {
                unaff_CS = (uint *)&UINT_1628_1598;
                FUN_1598_0d7a(CONCAT22(local_20,local_22),2,0);
                puVar1 = (undefined2 *)((int)*puVar6 + 0x24);
                lVar8 = (*(code *)*puVar1)((uint *)&UINT_1628_1598,puVar6,local_4,&local_22);
                puVar4 = local_a;
                puVar5 = local_6;
                puVar2 = local_a;
                puVar3 = local_6;
              }
            }
            local_6 = puVar3;
            local_a = puVar2;
            puVar1 = (undefined2 *)((int)*puVar6 + 0xc);
            (*(code *)*puVar1)();
          }
          if (local_e._2_2_ != 0 || (undefined4 *)local_e != (undefined4 *)0x0) {
            puVar1 = (undefined2 *)((int)*local_e + 0x48);
            (*(code *)*puVar1)(unaff_CS,(undefined4 *)local_e,local_e._2_2_,0);
          }
          unaff_CS = (uint *)&UINT_1628_1598;
          FUN_1598_0d7a((undefined4 *)CONCAT22(local_10,local_12),2,0);
          puVar1 = (undefined2 *)((int)*local_16 + 0x24);
          lVar8 = (*(code *)*puVar1)((uint *)&UINT_1628_1598,(undefined4 *)local_16,
                                     (int)((ulong)local_16 >> 0x10),&local_2a);
          puVar6 = local_1a;
        } while (lVar8 == 0);
      }
      puVar1 = (undefined2 *)((int)*puVar6 + 0xc);
      (*(code *)*puVar1)();
    }
    FUN_1598_0cf4((int)param_3,param_4);
  }
  return;
}


