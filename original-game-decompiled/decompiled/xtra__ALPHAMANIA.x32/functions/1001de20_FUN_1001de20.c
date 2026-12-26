
/* ==== FUN_1001de20 @ 1001de20 ==== 
 * signature: undefined __fastcall FUN_1001de20(undefined4 * param_1)
 * body: 1001de20-1001de77
 */

void __fastcall FUN_1001de20(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_10033790;
  iVar3 = param_1[9];
  while (iVar3 != 0) {
    iVar1 = param_1[9];
    iVar2 = *(int *)(iVar1 + 0x14);
    iVar3 = 0;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar1 + 0x18);
      iVar3 = iVar2;
    }
    iVar2 = *(int *)(iVar1 + 0x18);
    if (iVar2 != 0) {
      if (iVar3 == 0) {
        iVar3 = iVar2;
      }
      *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar1 + 0x14);
    }
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    FUN_1001ba00(param_1[9]);
    param_1[9] = iVar3;
  }
  return;
}


