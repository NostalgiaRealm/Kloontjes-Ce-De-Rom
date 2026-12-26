
/* ==== thunk_FUN_10021ff0 @ 10001519 ==== 
 * signature: undefined __stdcall thunk_FUN_10021ff0(int param_1, int param_2, int param_3, undefined2 * param_4)
 * body: 10001519-1000151d
 * thunk to: FUN_10021ff0
 */

void thunk_FUN_10021ff0(int param_1,int param_2,int param_3,undefined2 *param_4)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  
  iVar1 = 4;
  psVar2 = (short *)(&DAT_1008c628 + (param_2 * 3 + param_3) * 8);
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


