
/* ==== FUN_10004580 @ 10004580 ==== 
 * signature: undefined __stdcall FUN_10004580(int param_1)
 * body: 10004580-100045c6
 */

void FUN_10004580(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1d54) = 0;
  do {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + 0x119c + iVar2);
    for (iVar1 = 0x19; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + 0x1778 + iVar2);
    for (iVar1 = 0x19; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    iVar2 = iVar2 + 100;
  } while (iVar2 < 0x5dc);
  return;
}


