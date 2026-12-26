
/* ==== FUN_00470797 @ 00470797 ==== 
 * signature: int __stdcall FUN_00470797(int * param_1)
 * body: 00470797-004707ea
 */

int FUN_00470797(int *param_1)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_00535e2c == '\0') {
    iVar1 = FUN_0047042c(param_1);
  }
  else {
    iVar1 = param_1[4];
    pbVar2 = (byte *)(param_1[2] + *(int *)param_1[1]);
    do {
      pbVar3 = pbVar2;
      if (iVar1 < 1) break;
      pbVar4 = pbVar2;
      if (*pbVar2 == DAT_0053425c) {
        pbVar3 = pbVar2 + 1;
        if (iVar1 + -1 < 1) break;
        iVar1 = iVar1 + -2;
        pbVar3 = pbVar2 + 2;
        pbVar4 = pbVar3;
        if (iVar1 < 1) break;
      }
      iVar1 = iVar1 + -1;
      pbVar3 = pbVar4 + 1;
      pbVar2 = pbVar3;
    } while (*pbVar4 != 0xd);
    iVar1 = (int)pbVar3 - *(int *)param_1[1];
  }
  return iVar1;
}


