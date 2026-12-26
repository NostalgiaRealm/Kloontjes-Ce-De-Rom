
/* ==== FUN_100088c2 @ 100088c2 ==== 
 * signature: undefined __cdecl FUN_100088c2(int param_1, double param_2, double param_3)
 * body: 100088c2-100088ee
 */

void __cdecl FUN_100088c2(int param_1,double param_2,double param_3)

{
  *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0x2000;
  *(float *)(param_1 + 0x114) = (float)param_3;
  *(float *)(param_1 + 0x118) = (float)param_2;
  return;
}


