
/* ==== FUN_1001aeed @ 1001aeed ==== 
 * signature: undefined __stdcall FUN_1001aeed(undefined4 * param_1, int param_2, int param_3)
 * body: 1001aeed-1001af1c
 */

void FUN_1001aeed(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10013a4b(param_3 * param_2 + 0xc);
  puVar1[1] = param_2;
  puVar1[2] = 0;
  *puVar1 = *param_1;
  *param_1 = puVar1;
  return;
}


