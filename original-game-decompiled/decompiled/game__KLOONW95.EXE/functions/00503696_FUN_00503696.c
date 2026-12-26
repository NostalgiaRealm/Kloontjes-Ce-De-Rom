
/* ==== FUN_00503696 @ 00503696 ==== 
 * signature: undefined __stdcall FUN_00503696(void * param_1, undefined4 * param_2, uint param_3)
 * body: 00503696-005036c6
 */

void FUN_00503696(void *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0050350c(param_3);
  if (puVar1 != (undefined4 *)0x0) {
    FID_conflict__memcpy((void *)*puVar1,param_1,param_3);
  }
  *param_2 = puVar1;
  FUN_004a82a0();
  return;
}


