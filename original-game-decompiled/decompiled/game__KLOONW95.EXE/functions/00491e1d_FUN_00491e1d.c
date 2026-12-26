
/* ==== FUN_00491e1d @ 00491e1d ==== 
 * signature: uint __stdcall FUN_00491e1d(undefined4 * param_1)
 * body: 00491e1d-00491e41
 */

uint FUN_00491e1d(undefined4 *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0041708d(*param_1);
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = -(uint)(*(char *)(uVar1 + 0xe) == '\n') & uVar1;
  }
  return uVar1;
}


