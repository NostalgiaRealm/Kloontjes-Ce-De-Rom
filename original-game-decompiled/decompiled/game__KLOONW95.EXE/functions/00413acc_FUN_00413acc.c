
/* ==== FUN_00413acc @ 00413acc ==== 
 * signature: undefined __stdcall FUN_00413acc(undefined4 * param_1)
 * body: 00413acc-00413b09
 */

void FUN_00413acc(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_44 [6];
  undefined1 local_2c [40];
  
  puVar2 = (undefined4 *)*param_1;
  puVar3 = local_44;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_004138fa((int)local_44);
  DAT_0052e600 = FUN_00421cfa(*(int **)((int)param_1 + 10),local_2c,0xc);
  return;
}


