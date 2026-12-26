
/* ==== FUN_1618_c5fe @ 1618:c5fe ==== 
 * signature: undefined __cdecl16far FUN_1618_c5fe(undefined4 param_1)
 * body: 1618:c5fe-1618:c729
 */

void __cdecl16far FUN_1618_c5fe(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  uint *unaff_CS;
  long lVar8;
  undefined4 *local_1e;
  int local_1c;
  undefined4 *local_16;
  int local_14;
  undefined4 local_e;
  undefined4 *local_a;
  int local_8;
  undefined4 *local_6;
  int local_4;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  if (*(int *)(iVar6 + 0x16) != 0 || *(int *)(iVar6 + 0x14) != 0) {
    puVar1 = (undefined4 *)*(int *)(iVar6 + 0x14);
    iVar5 = *(int *)(iVar6 + 0x16);
    local_e = (undefined4 *)CONCAT22(iVar5,(undefined4 *)local_e);
    if ((iVar5 != 0 || puVar1 != (undefined4 *)0x0) &&
       (puVar2 = (undefined2 *)((int)*puVar1 + 0x20), lVar8 = (*(code *)*puVar2)(), lVar8 == 0)) {
      local_e = (undefined4 *)CONCAT22(local_e._2_2_,puVar1);
      do {
        local_a = local_1e;
        local_8 = local_1c;
        iVar5 = local_1c;
        puVar4 = (undefined4 *)FUN_1618_ac82(iVar6,uVar7,(undefined4 *)CONCAT22(local_1c,local_1e));
        puVar1 = local_6;
        if (iVar5 != 0 || puVar4 != (undefined4 *)0x0) {
          puVar2 = (undefined2 *)((int)*puVar4 + 0x20);
          local_4 = iVar5;
          lVar8 = (*(code *)*puVar2)(unaff_CS,puVar4,iVar5,&local_16);
          puVar3 = puVar4;
          puVar1 = local_6;
          while (local_6 = puVar3, lVar8 == 0) {
            FUN_1618_bcf0(iVar6,uVar7,local_16,local_14);
            puVar2 = (undefined2 *)((int)*puVar4 + 0x24);
            lVar8 = (*(code *)*puVar2)(unaff_CS,puVar4,local_4,&local_16);
            puVar3 = local_6;
            puVar1 = local_6;
          }
        }
        local_6 = puVar1;
        unaff_CS = (uint *)&UINT_1628_1598;
        FUN_1598_0d7a((undefined4 *)CONCAT22(local_8,local_a),2,0);
        puVar2 = (undefined2 *)((int)*local_e + 0x24);
        lVar8 = (*(code *)*puVar2)((uint *)&UINT_1628_1598,(undefined4 *)local_e,
                                   (int)((ulong)local_e >> 0x10),&local_1e);
      } while (lVar8 == 0);
    }
    puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 0x14) + 0xc);
    (*(code *)*puVar2)();
    puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 0x14) + 8);
    (*(code *)*puVar2)();
  }
  *(undefined2 *)(iVar6 + 0x16) = 0;
  *(undefined2 *)(iVar6 + 0x14) = 0;
  return;
}


