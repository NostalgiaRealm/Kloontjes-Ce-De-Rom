
/* ==== FUN_0045a309 @ 0045a309 ==== 
 * signature: undefined __stdcall FUN_0045a309(int * param_1, undefined4 param_2, short * param_3, short * param_4)
 * body: 0045a309-0045a33c
 */

void FUN_0045a309(int *param_1,undefined4 param_2,short *param_3,short *param_4)

{
  short sVar1;
  short sVar2;
  
  sVar1 = *(short *)(*param_1 + 0xe);
  sVar2 = *(short *)(*param_1 + 0xc);
  if ((sVar1 < 1) || (sVar2 <= sVar1)) {
    *param_3 = sVar2;
    *param_4 = sVar1;
  }
  else {
    DAT_0052e600 = 0x13;
  }
  return;
}


