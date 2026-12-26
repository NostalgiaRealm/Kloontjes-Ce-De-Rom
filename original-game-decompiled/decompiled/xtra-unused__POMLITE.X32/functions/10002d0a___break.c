
/* ==== __break @ 10002d0a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10002d0a-10002d0a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


