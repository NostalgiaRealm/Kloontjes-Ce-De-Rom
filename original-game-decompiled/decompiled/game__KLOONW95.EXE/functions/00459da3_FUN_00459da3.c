
/* ==== FUN_00459da3 @ 00459da3 ==== 
 * signature: undefined4 * __stdcall FUN_00459da3(undefined * param_1)
 * body: 00459da3-00459dcd
 */

undefined4 * FUN_00459da3(undefined *param_1)

{
  int iVar1;
  undefined **ppuVar2;
  
  iVar1 = 0;
  ppuVar2 = (undefined **)&DAT_00528310;
  do {
    if (*ppuVar2 == param_1) {
      return &DAT_00528310 + iVar1 * 7;
    }
    ppuVar2 = ppuVar2 + 7;
    iVar1 = iVar1 + 1;
  } while (ppuVar2 < &PTR_DAT_005286c8);
  return (undefined4 *)0x0;
}


