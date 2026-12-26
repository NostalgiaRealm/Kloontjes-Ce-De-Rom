
/* ==== FUN_10003d80 @ 10003d80 ==== 
 * signature: undefined FUN_10003d80(void)
 * body: 10003d80-10003da6
 */

void FUN_10003d80(byte *param_1)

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


