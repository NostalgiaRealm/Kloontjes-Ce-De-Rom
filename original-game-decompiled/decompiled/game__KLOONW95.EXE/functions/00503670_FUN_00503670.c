
/* ==== FUN_00503670 @ 00503670 ==== 
 * signature: undefined4 * __stdcall FUN_00503670(uint param_1)
 * body: 00503670-00503695
 */

undefined4 * FUN_00503670(uint param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0050350c(param_1);
  if (puVar1 != (undefined4 *)0x0) {
    _memset((void *)*puVar1,0,param_1);
  }
  return puVar1;
}


