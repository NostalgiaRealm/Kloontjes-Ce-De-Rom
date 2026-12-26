
/* ==== __break @ 10003409 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10003409-10003409
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


