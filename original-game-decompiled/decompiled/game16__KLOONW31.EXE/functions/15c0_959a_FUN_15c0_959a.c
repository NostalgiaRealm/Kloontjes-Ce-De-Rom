
/* ==== FUN_15c0_959a @ 15c0:959a ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_959a(void)
 * body: 15c0:959a-15c0:95b5
 */

undefined2 __stdcall16far FUN_15c0_959a(void)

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


