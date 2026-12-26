
/* ==== FUN_1370_0614 @ 1370:0614 ==== 
 * signature: undefined4 __stdcall16far FUN_1370_0614(undefined4 * param_1, undefined2 param_2)
 * body: 1370:0614-1370:0699
 */

undefined4 __stdcall16far FUN_1370_0614(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined4 local_12;
  byte local_b;
  undefined2 local_4;
  
  puVar5 = &local_12;
  puVar4 = param_1;
  for (iVar3 = 3; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  local_b = local_b & 0x7e;
  if (*(int *)((int)param_1 + 2) != -1) {
    uVar6 = (undefined2)((ulong)DAT_1628_0fce >> 0x10);
    iVar3 = (int)DAT_1628_0fce;
    local_4 = *(undefined2 *)(iVar3 + 0x1ac);
    local_12._2_2_ = DAT_1628_2804;
    DAT_1628_2804 =
         DAT_1628_2804 +
         *(byte *)(*(int *)(iVar3 + 0x1aa) + *(int *)((int)param_1 + 2) + *(int *)(iVar3 + 0x1b0)) +
         1;
  }
  FUN_12a0_04f2((undefined1 *)&local_12,unaff_SS);
  uVar7 = FUN_15e8_050c(0xc,(undefined4 *)CONCAT22(unaff_SS,&local_12),DAT_1628_280e);
  DAT_1628_2806 = DAT_1628_2806 + 0xc;
  return uVar7;
}


