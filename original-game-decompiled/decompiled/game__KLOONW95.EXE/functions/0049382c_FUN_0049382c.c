
/* ==== FUN_0049382c @ 0049382c ==== 
 * signature: uint __stdcall FUN_0049382c(undefined4 * param_1)
 * body: 0049382c-0049384a
 */

uint FUN_0049382c(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*(uint *)(iVar1 + 0x20) & 0x10) >> 4;
  }
  return uVar2;
}


