
/* ==== FUN_004a7a64 @ 004a7a64 ==== 
 * signature: undefined4 * __stdcall FUN_004a7a64(void)
 * body: 004a7a64-004a7aac
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_004a7a64(void)

{
  HGLOBAL hMem;
  undefined4 *puVar1;
  
  hMem = FUN_004a851e(0x42,0x38e);
  puVar1 = (undefined4 *)0x0;
  if (hMem != (HGLOBAL)0x0) {
    _DAT_00529af0 = _DAT_00529af0 + 0x38e;
    puVar1 = GlobalLock(hMem);
    puVar1[1] = hMem;
    *puVar1 = DAT_00529ae4;
    *(undefined4 *)((int)puVar1 + 0x38a) = 0xffffffff;
    DAT_00529ae4 = puVar1;
    DAT_00529ae8 = puVar1;
  }
  return puVar1;
}


