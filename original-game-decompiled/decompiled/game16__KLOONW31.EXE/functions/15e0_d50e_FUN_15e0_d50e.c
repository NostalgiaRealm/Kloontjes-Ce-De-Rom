
/* ==== FUN_15e0_d50e @ 15e0:d50e ==== 
 * signature: uint * __cdecl16far FUN_15e0_d50e(void)
 * body: 15e0:d50e-15e0:d545
 */

uint * __cdecl16far FUN_15e0_d50e(void)

{
  int iVar1;
  uint *puVar2;
  
  puVar2 = FUN_1068_05e8(1,0x100);
  if (puVar2 != (uint *)0x0) {
    iVar1 = 0;
    do {
      *(undefined1 *)(iVar1 + (int)*(undefined4 *)puVar2) = (char)iVar1;
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x100);
  }
  return (uint *)puVar2;
}


