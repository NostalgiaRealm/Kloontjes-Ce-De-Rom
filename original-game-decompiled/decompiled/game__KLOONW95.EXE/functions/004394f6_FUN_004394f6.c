
/* ==== FUN_004394f6 @ 004394f6 ==== 
 * signature: undefined __stdcall FUN_004394f6(int param_1)
 * body: 004394f6-00439513
 */

void FUN_004394f6(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)(param_1 + 0xfa8);
  puVar3 = (undefined4 *)(param_1 + 0x1f38);
  for (iVar1 = 0x3e4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


