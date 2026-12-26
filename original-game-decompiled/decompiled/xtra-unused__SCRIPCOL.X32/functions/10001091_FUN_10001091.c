
/* ==== FUN_10001091 @ 10001091 ==== 
 * signature: undefined __stdcall FUN_10001091(byte * param_1)
 * body: 10001091-10001095
 */

void FUN_10001091(byte *param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  uVar3 = (uint)*param_1;
  if (uVar3 != 0) {
    do {
      iVar2 = iVar4 + 1;
      pbVar1 = param_1 + iVar4;
      iVar4 = iVar4 + 1;
      *pbVar1 = param_1[iVar2];
    } while (iVar4 < (int)uVar3);
  }
  param_1[uVar3] = 0;
  return;
}


