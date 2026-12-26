
/* ==== FUN_1001745c @ 1001745c ==== 
 * signature: undefined __cdecl FUN_1001745c(byte * param_1, int * param_2)
 * body: 1001745c-10017491
 */

void __cdecl FUN_1001745c(byte *param_1,int *param_2)

{
  *param_2 = (uint)param_1[2] * 0x10000 + (uint)param_1[1] * 0x100 + (uint)*param_1;
  return;
}


