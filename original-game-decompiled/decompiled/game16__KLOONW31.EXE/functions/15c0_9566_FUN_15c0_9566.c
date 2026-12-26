
/* ==== FUN_15c0_9566 @ 15c0:9566 ==== 
 * signature: undefined1 __stdcall16far FUN_15c0_9566(void)
 * body: 15c0:9566-15c0:9598
 */

undefined1 __stdcall16far FUN_15c0_9566(void)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  
  uVar3 = SETERRORMODE();
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  SETERRORMODE(0x1778,uVar3);
  return uVar2;
}


