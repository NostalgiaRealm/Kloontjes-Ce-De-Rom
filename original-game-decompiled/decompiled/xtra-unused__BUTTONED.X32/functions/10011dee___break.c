
/* ==== __break @ 10011dee ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10011dee-10011dee
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


