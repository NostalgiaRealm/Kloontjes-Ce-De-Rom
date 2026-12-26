
/* ==== FUN_15c0_80da @ 15c0:80da ==== 
 * signature: uint __stdcall16far FUN_15c0_80da(undefined4 param_1)
 * body: 15c0:80da-15c0:80fb
 */

uint __stdcall16far FUN_15c0_80da(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)((int)param_1 + 0xc);
  if (uVar1 != 0) {
    if (uVar1 == 3) {
      return 1;
    }
    uVar1 = uVar1 - 4;
  }
  return uVar1 & 0xff00;
}


