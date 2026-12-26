
/* ==== FUN_15e8_3d80 @ 15e8:3d80 ==== 
 * signature: undefined __cdecl16far FUN_15e8_3d80(void)
 * body: 15e8:3d80-15e8:3daa
 */

void __cdecl16far FUN_15e8_3d80(void)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 unaff_CS;
  
  puVar2 = (undefined2 *)0xad50;
  do {
    uVar1 = REGISTERCLIPBOARDFORMAT(unaff_CS);
    *puVar2 = uVar1;
    puVar2 = puVar2 + 1;
    unaff_CS = 0x1778;
  } while (puVar2 < (undefined2 *)0xad91);
  return;
}


