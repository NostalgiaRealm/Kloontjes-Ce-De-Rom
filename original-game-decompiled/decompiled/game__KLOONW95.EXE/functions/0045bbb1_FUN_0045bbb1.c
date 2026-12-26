
/* ==== FUN_0045bbb1 @ 0045bbb1 ==== 
 * signature: undefined __stdcall FUN_0045bbb1(int * param_1, short param_2)
 * body: 0045bbb1-0045bbe3
 */

void FUN_0045bbb1(int *param_1,short param_2)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  
  if (0 < param_2) {
    iVar3 = 0;
    iVar2 = (int)param_2;
    do {
      psVar1 = (short *)(*param_1 + iVar3);
      iVar3 = iVar3 + 2;
      if (0 < *psVar1) {
        FUN_004b2fe1(*psVar1);
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


