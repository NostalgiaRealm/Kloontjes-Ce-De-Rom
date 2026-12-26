
/* ==== FUN_1130_08b8 @ 1130:08b8 ==== 
 * signature: undefined4 * __stdcall16far FUN_1130_08b8(undefined4 * param_1, int param_2, undefined2 param_3)
 * body: 1130:08b8-1130:0900
 */

undefined4 * __stdcall16far FUN_1130_08b8(undefined4 *param_1,int param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined2 local_16 [2];
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_6;
  
  puVar1 = FUN_1010_0000(&local_12,0,param_3);
  local_e = *puVar1;
  local_6 = local_e;
  puVar1 = (undefined4 *)FUN_1130_0902(local_16,param_2,local_e);
  *param_1 = *puVar1;
  return param_1;
}


