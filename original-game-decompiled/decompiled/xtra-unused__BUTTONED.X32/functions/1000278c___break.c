
/* ==== __break @ 1000278c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000278c-1000278c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


