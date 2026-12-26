
/* ==== FUN_15d8_9d1e @ 15d8:9d1e ==== 
 * signature: undefined __stdcall16far FUN_15d8_9d1e(undefined4 * param_1, long * param_2, long param_3)
 * body: 15d8:9d1e-15d8:9d4a;15d8:9d4c-15d8:9dad
 */

void __stdcall16far FUN_15d8_9d1e(undefined4 *param_1,long *param_2,long param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 in_DX;
  undefined4 *puVar8;
  long lVar9;
  undefined4 local_a;
  
  piVar4 = (int *)FUN_1450_35f4();
  local_a = (int *)CONCAT22(in_DX,piVar4);
  lVar9 = FUN_15d8_9982(param_3,(undefined4 *)CONCAT22(in_DX,piVar4));
  if (lVar9 == 0) {
    return;
  }
  FUN_1608_3b32(0x20104,(byte *)0x0,(long *)param_2,(uint)((ulong)param_2 >> 0x10));
  iVar5 = ((int)lVar9 + -1) * 0x2a;
  iVar3 = piVar4[1];
  puVar6 = (undefined4 *)(iVar5 + *local_a + 0x18);
  puVar8 = (undefined4 *)param_1;
  for (iVar7 = 4; iVar7 != 0; iVar7 = iVar7 + -1) {
    puVar2 = puVar8;
    puVar8 = puVar8 + 1;
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar2 = *puVar1;
  }
  iVar5 = iVar5 + *local_a;
  FUN_15d8_9c66(param_2,*(undefined4 *)(iVar5 + 0x30),
                (undefined4 *)CONCAT22(piVar4[1],(undefined4 *)(iVar5 + 0x18)));
  return;
}


