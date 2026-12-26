
/* ==== FUN_004706df @ 004706df ==== 
 * signature: undefined __stdcall FUN_004706df(int param_1, uint * param_2)
 * body: 004706df-00470709
 */

void FUN_004706df(int param_1,uint *param_2)

{
  undefined4 uVar1;
  
  *(undefined2 *)(param_1 + 0x138) = 0;
  *(uint **)(param_1 + 4) = param_2;
  uVar1 = FUN_005038a0(param_2);
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


