
/* ==== FUN_00444f65 @ 00444f65 ==== 
 * signature: undefined4 __stdcall FUN_00444f65(int param_1, int * param_2)
 * body: 00444f65-00444fa1
 */

undefined4 FUN_00444f65(int param_1,int *param_2)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    if ((&DAT_00527f10)[sVar1] == param_1) {
      *param_2 = sVar1 + 1;
      return 0;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0xe);
  *param_2 = 0;
  return 0x800407d3;
}


