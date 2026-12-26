
/* ==== FUN_0042bc12 @ 0042bc12 ==== 
 * signature: undefined __stdcall FUN_0042bc12(undefined4 * param_1)
 * body: 0042bc12-0042bc3e
 */

void FUN_0042bc12(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  
  sVar1 = 0;
  do {
    (&DAT_0052d248)[sVar1] = sVar1;
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x100);
  puVar3 = &DAT_0052d220;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_1;
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


