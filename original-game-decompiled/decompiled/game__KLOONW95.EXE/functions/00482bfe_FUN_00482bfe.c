
/* ==== FUN_00482bfe @ 00482bfe ==== 
 * signature: undefined __stdcall FUN_00482bfe(short param_1)
 * body: 00482bfe-00482c2e
 */

void FUN_00482bfe(short param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  DAT_005349bc = param_1;
  puVar2 = (undefined4 *)(param_1 * 0x16 + 0x16 + *DAT_005349a2);
  puVar3 = &DAT_005349a6;
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = *(undefined2 *)puVar2;
  return;
}


