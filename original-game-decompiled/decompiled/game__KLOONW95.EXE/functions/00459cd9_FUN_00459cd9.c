
/* ==== FUN_00459cd9 @ 00459cd9 ==== 
 * signature: undefined * __stdcall FUN_00459cd9(byte * param_1)
 * body: 00459cd9-00459cf9
 */

undefined * FUN_00459cd9(byte *param_1)

{
  int iVar1;
  undefined *puVar2;
  
  puVar2 = (undefined *)0x0;
  do {
    iVar1 = FUN_00459c6b(puVar2,param_1);
    if (iVar1 != 0) {
      return puVar2;
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < (undefined *)0x22);
  return (undefined *)0x0;
}


