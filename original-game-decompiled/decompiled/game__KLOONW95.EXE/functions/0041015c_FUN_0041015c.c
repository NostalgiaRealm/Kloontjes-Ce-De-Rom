
/* ==== FUN_0041015c @ 0041015c ==== 
 * signature: undefined __stdcall FUN_0041015c(byte * param_1, byte * param_2, short param_3)
 * body: 0041015c-00410187
 */

void FUN_0041015c(byte *param_1,byte *param_2,short param_3)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00529ae0;
  DAT_00529ae0 = 1;
  FUN_004a7730(param_1,param_2,param_3);
  DAT_00529ae0 = uVar1;
  return;
}


