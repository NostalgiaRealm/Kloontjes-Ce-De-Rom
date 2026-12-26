
/* ==== FUN_0050b470 @ 0050b470 ==== 
 * signature: LPVOID __cdecl FUN_0050b470(SIZE_T param_1, SIZE_T * param_2)
 * body: 0050b470-0050b4a2
 */

LPVOID __cdecl FUN_0050b470(SIZE_T param_1,SIZE_T *param_2)

{
  LPVOID pvVar1;
  
  while( true ) {
    if ((int)param_1 < 1) {
      *param_2 = 0;
      return (LPVOID)0x0;
    }
    pvVar1 = FUN_00505bb0(param_1);
    if (pvVar1 != (LPVOID)0x0) break;
    param_1 = (int)param_1 >> 1;
  }
  *param_2 = param_1;
  return pvVar1;
}


