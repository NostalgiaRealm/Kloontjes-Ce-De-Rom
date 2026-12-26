
/* ==== __break @ 1000e3cb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000e3cb-1000e3cb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


