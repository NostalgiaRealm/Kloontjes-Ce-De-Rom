
/* ==== FUN_15c0_9546 @ 15c0:9546 ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_9546(void)
 * body: 15c0:9546-15c0:9564
 */

undefined2 __stdcall16far FUN_15c0_9546(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if (!(bool)in_CF) {
    uVar2 = 0;
  }
  return uVar2;
}


