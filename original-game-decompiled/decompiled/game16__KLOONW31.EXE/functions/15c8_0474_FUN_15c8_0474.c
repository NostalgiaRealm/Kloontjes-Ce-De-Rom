
/* ==== FUN_15c8_0474 @ 15c8:0474 ==== 
 * signature: uint __stdcall16far FUN_15c8_0474(undefined4 param_1)
 * body: 15c8:0474-15c8:049e
 */

uint __stdcall16far FUN_15c8_0474(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)((ulong)param_1 >> 0x10);
  uVar1 = FUN_15c8_041c((int)param_1,uVar2);
  if (*(int *)0x4656 != 0) {
    return uVar1 & 0xff00;
  }
  uVar1 = FUN_15c0_fd3c((int)param_1,uVar2);
  return uVar1;
}


