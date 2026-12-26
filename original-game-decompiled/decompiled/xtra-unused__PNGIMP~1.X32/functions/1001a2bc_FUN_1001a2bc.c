
/* ==== FUN_1001a2bc @ 1001a2bc ==== 
 * signature: undefined __cdecl FUN_1001a2bc(int param_1, int param_2, double param_3)
 * body: 1001a2bc-1001a2ef
 */

void __cdecl FUN_1001a2bc(int param_1,int param_2,double param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(float *)(param_2 + 0x20) = (float)param_3;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
  }
  return;
}


