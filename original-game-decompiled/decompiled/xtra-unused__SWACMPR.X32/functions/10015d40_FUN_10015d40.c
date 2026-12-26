
/* ==== FUN_10015d40 @ 10015d40 ==== 
 * signature: undefined __stdcall FUN_10015d40(int param_1, int param_2, int param_3, undefined2 * param_4)
 * body: 10015d40-10015d82
 */

void FUN_10015d40(int param_1,int param_2,int param_3,undefined2 *param_4)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  
  iVar1 = 4;
  psVar2 = (short *)(&DAT_100326e8 + (param_2 * 3 + param_3) * 8);
  do {
    iVar3 = (int)*psVar2;
    if (param_1 <= *psVar2) {
      iVar3 = param_1;
    }
    *param_4 = (short)iVar3;
    param_4 = param_4 + 1;
    param_1 = param_1 - iVar3;
    if (param_1 < 1) {
      param_1 = 0;
    }
    psVar2 = psVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


