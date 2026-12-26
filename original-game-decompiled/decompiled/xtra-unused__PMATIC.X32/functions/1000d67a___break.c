
/* ==== __break @ 1000d67a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000d67a-1000d67a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


