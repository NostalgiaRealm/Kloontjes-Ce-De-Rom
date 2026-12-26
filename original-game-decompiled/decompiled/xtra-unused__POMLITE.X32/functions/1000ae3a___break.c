
/* ==== __break @ 1000ae3a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000ae3a-1000ae3a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


