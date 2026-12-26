
/* ==== FUN_10011f1d @ 10011f1d ==== 
 * signature: undefined __stdcall FUN_10011f1d(undefined4 * param_1, int param_2, int param_3)
 * body: 10011f1d-10011f4c
 */

void FUN_10011f1d(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_1000b70f(param_3 * param_2 + 0xc);
  puVar1[1] = param_2;
  puVar1[2] = 0;
  *puVar1 = *param_1;
  *param_1 = puVar1;
  return;
}


