
/* ==== FUN_00491f4d @ 00491f4d ==== 
 * signature: uint __stdcall FUN_00491f4d(undefined4 * param_1)
 * body: 00491f4d-00491fa6
 */

uint FUN_00491f4d(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_00491e1d(param_1);
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  else if ((*(uint *)(uVar1 + 0x20) & 0x800) == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_0040fc23(*(uint *)(uVar1 + 0x20),'\r',2);
    if (uVar2 == 0) {
      uVar1 = 0xffffffff;
    }
    else if (uVar2 == 1) {
      uVar1 = 0xfffffffe;
    }
    else {
      uVar1 = *(uint *)(uVar1 + 0x20) >> 0x18;
      if (uVar1 == 0) {
        uVar1 = 10;
      }
    }
  }
  return uVar1;
}


