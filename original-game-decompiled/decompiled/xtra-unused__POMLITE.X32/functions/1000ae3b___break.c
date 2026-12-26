
/* ==== __break @ 1000ae3b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000ae3b-1000ae3b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


