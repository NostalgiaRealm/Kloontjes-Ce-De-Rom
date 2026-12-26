
/* ==== FUN_1000c2e0 @ 1000c2e0 ==== 
 * signature: undefined * * __cdecl FUN_1000c2e0(short param_1)
 * body: 1000c2e0-1000c321
 */

undefined ** __cdecl FUN_1000c2e0(short param_1)

{
  undefined4 *puVar1;
  undefined *puVar2;
  undefined **ppuVar3;
  
  for (puVar1 = DAT_100300c0; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    if (*(short *)(puVar1[1] + 4) == param_1) {
      return (undefined **)puVar1[1];
    }
  }
  ppuVar3 = &PTR_DAT_10030358;
  puVar2 = PTR_DAT_10030358;
  while( true ) {
    if (puVar2 == (undefined *)0x0) {
      return (undefined **)0x0;
    }
    if (*(short *)(ppuVar3 + 1) == param_1) break;
    ppuVar3 = ppuVar3 + 3;
    puVar2 = *ppuVar3;
  }
  return ppuVar3;
}


