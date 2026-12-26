
/* ==== FUN_005038b5 @ 005038b5 ==== 
 * signature: uint __stdcall FUN_005038b5(uint * param_1, int param_2)
 * body: 005038b5-005038dd
 */

uint FUN_005038b5(uint *param_1,int param_2)

{
  uint *puVar1;
  
  DAT_0052b3c4 = 0;
  puVar1 = FUN_0050dfd0(param_1,param_2,2);
  return -(uint)(DAT_0052b3c4 == 0) & (uint)puVar1;
}


