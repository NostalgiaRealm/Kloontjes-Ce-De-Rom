
/* ==== FUN_004b34b7 @ 004b34b7 ==== 
 * signature: uint * __stdcall FUN_004b34b7(undefined4 * param_1)
 * body: 004b34b7-004b34e6
 */

uint * FUN_004b34b7(undefined4 *param_1)

{
  FUN_004a6f49(&DAT_00534cac);
  DAT_00534cac = (uint *)FUN_004a6ed2((short)*(undefined4 *)(*(int *)*param_1 + 8) + 1);
  FUN_004a6f57(DAT_00534cac);
  return DAT_00534cac;
}


