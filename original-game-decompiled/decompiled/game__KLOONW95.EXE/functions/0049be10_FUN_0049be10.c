
/* ==== FUN_0049be10 @ 0049be10 ==== 
 * signature: undefined __stdcall FUN_0049be10(uint * param_1, uint * param_2, ushort param_3)
 * body: 0049be10-0049be48
 */

void FUN_0049be10(uint *param_1,uint *param_2,ushort param_3)

{
  ushort uVar1;
  
  for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_1 = ~*param_2;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(byte *)param_1 = ~(byte)*param_2;
    param_1 = (uint *)((int)param_1 + 1);
    param_2 = (uint *)((int)param_2 + 1);
  }
  return;
}


