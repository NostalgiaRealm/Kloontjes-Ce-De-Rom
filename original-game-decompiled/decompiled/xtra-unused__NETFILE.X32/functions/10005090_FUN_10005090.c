
/* ==== FUN_10005090 @ 10005090 ==== 
 * signature: undefined __stdcall FUN_10005090(uint param_1, int param_2, int param_3, int * param_4, uint * param_5, uint * param_6)
 * body: 10005090-100050d1
 */

void FUN_10005090(uint param_1,int param_2,int param_3,int *param_4,uint *param_5,uint *param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if ((uint)(param_2 + param_3) < param_1) {
    uVar2 = 0;
    iVar1 = param_3;
    uVar3 = param_2 + param_3;
  }
  else {
    iVar1 = param_1 - param_2;
    uVar2 = param_3 - iVar1;
    uVar3 = uVar2;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = iVar1;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = uVar2;
  }
  if (param_6 != (uint *)0x0) {
    *param_6 = uVar3;
  }
  return;
}


