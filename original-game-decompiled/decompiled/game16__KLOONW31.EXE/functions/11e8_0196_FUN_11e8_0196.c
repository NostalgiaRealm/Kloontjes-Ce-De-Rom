
/* ==== FUN_11e8_0196 @ 11e8:0196 ==== 
 * signature: undefined4 * __stdcall16far FUN_11e8_0196(undefined4 * param_1, undefined4 param_2)
 * body: 11e8:0196-11e8:01da
 */

undefined4 * __stdcall16far FUN_11e8_0196(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined2 local_16 [2];
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_6;
  
  puVar1 = FUN_1010_0000(&local_12,(int)param_2,(int)((ulong)param_2 >> 0x10));
  local_e = *puVar1;
  local_6 = local_e;
  puVar1 = (undefined4 *)FUN_1180_0150(local_16,local_e);
  *param_1 = *puVar1;
  return param_1;
}


