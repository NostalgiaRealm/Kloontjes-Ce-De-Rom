
/* ==== __break @ 1000a78a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000a78a-1000a78a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


