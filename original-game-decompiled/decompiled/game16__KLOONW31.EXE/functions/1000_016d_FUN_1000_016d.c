
/* ==== FUN_1000_016d @ 1000:016d ==== 
 * signature: undefined1 * __stdcall16far FUN_1000_016d(void)
 * body: 1000:016d-1000:0182;1000:01ce-1000:01f6
 */

undefined1 * __stdcall16far FUN_1000_016d(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  iVar3 = FUN_1000_0166();
  if (iVar3 == 0) {
    return (undefined1 *)0x0;
  }
  puVar6 = (undefined1 *)0xbab;
  puVar5 = (undefined1 *)0x90f;
  for (iVar4 = 0x719; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + -1;
    puVar1 = puVar5;
    puVar5 = puVar5 + -1;
    *puVar2 = *puVar1;
  }
  FUN_1000_0034();
  puVar5 = FUN_1000_01fa();
  return puVar5;
}


