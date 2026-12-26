
/* ==== FUN_004c0408 @ 004c0408 ==== 
 * signature: undefined __stdcall FUN_004c0408(int * param_1, int * param_2, uint param_3)
 * body: 004c0408-004c0464
 */

void FUN_004c0408(int *param_1,int *param_2,uint param_3)

{
  short sVar1;
  short extraout_AX;
  
  sVar1 = FUN_004c0465(param_2,0);
  if (((sVar1 == 0) &&
      (sVar1 = FUN_0045d0d0(param_1,param_2,0,(param_3 & 0x400) != 0), extraout_AX == 0)) &&
     (DAT_0052a2a8 == (char)sVar1)) {
    DAT_0052a2a8 = 1;
    FUN_004c0707(param_1,param_2,param_3);
    DAT_0052a2a8 = (char)sVar1;
  }
  return;
}


