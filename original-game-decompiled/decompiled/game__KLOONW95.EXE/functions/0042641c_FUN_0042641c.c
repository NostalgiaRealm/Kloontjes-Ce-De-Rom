
/* ==== FUN_0042641c @ 0042641c ==== 
 * signature: undefined __stdcall FUN_0042641c(uint * param_1, int param_2, uint param_3)
 * body: 0042641c-0042643c
 */

void FUN_0042641c(uint *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  
  param_1[0x1e] = param_3;
  uVar1 = FUN_0042621b(param_1,param_2);
  *(short *)(param_1 + 0x20) = (short)uVar1;
  return;
}


