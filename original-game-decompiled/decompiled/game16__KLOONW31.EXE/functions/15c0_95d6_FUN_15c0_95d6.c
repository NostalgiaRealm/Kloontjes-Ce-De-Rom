
/* ==== FUN_15c0_95d6 @ 15c0:95d6 ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_95d6(void)
 * body: 15c0:95d6-15c0:95f3
 */

undefined2 __stdcall16far FUN_15c0_95d6(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = 0xffff;
  }
  return uVar2;
}


