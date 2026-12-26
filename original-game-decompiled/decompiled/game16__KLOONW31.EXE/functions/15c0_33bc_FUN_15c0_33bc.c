
/* ==== FUN_15c0_33bc @ 15c0:33bc ==== 
 * signature: undefined __stdcall16far FUN_15c0_33bc(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 15c0:33bc-15c0:3459
 */

void __stdcall16far FUN_15c0_33bc(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined2 unaff_SS;
  undefined4 auStack_34 [4];
  undefined4 uStack_24;
  undefined4 local_18 [4];
  undefined4 local_6;
  
  local_6 = (undefined4 *)*(undefined4 *)((int)param_2 + 4);
  iVar7 = ((int *)param_3)[1];
  puVar4 = (undefined4 *)(*param_3 + 0x544a);
  puVar8 = local_18;
  for (iVar6 = 4; puVar1 = local_6, iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar2 = puVar8;
    puVar8 = puVar8 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  uStack_24 = *local_6;
  puVar4 = auStack_34;
  puVar8 = local_18;
  for (iVar7 = 4; iVar7 != 0; iVar7 = iVar7 + -1) {
    puVar3 = puVar4;
    puVar4 = puVar4 + 1;
    puVar2 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar3 = *puVar2;
  }
  uVar5 = FUN_1110_0c3c(puVar1);
  if (0 < (int)uVar5) {
    if (((undefined4 *)local_6)[4] == 0) {
      *(uint *)((int)(undefined4 *)local_6 + 0xe) = uVar5;
      *(undefined4 *)((int)(undefined4 *)local_6 + 10) =
           *(undefined4 *)((int)(undefined4 *)local_6 + 6);
      ((undefined4 *)local_6)[4] = param_3;
      ((undefined4 *)local_6)[5] = param_1;
    }
  }
  return;
}


