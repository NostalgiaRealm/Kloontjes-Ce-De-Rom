
/* ==== __break @ 10003ade ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10003ade-10003ade
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


