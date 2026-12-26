
/* ==== FUN_00489adf @ 00489adf ==== 
 * signature: undefined __stdcall FUN_00489adf(int * param_1, short * param_2)
 * body: 00489adf-00489b36
 */

void FUN_00489adf(int *param_1,short *param_2)

{
  undefined4 *puVar1;
  uint local_10;
  uint local_c;
  uint local_8;
  
  puVar1 = (undefined4 *)FUN_00490116(param_2);
  if (puVar1 != (undefined4 *)0x0) {
    local_c = 0;
    local_10 = FUN_00503542((int)puVar1);
    local_8 = local_10;
    if (param_1 != (int *)0x0) {
      FUN_00474d0f(param_1,(int *)&local_c,(int *)&local_8,(byte *)*puVar1,(int *)&local_10);
    }
    FUN_00495078(param_2,local_c,local_8);
  }
  return;
}


