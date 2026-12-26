
/* ==== FUN_10022170 @ 10022170 ==== 
 * signature: int __stdcall FUN_10022170(undefined4 * param_1, int param_2)
 * body: 10022170-100221a5
 */

int FUN_10022170(undefined4 *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = 0;
  if (0 < param_2) {
    do {
      sVar1 = *(short *)*param_1;
      *param_1 = (short *)*param_1 + 1;
      if (sVar3 < sVar1) {
        sVar3 = sVar1;
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  iVar2 = 0;
  for (; 0 < sVar3; sVar3 = sVar3 >> 1) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


