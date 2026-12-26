
/* ==== __break @ 10001c2a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001c2a-10001c2a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


