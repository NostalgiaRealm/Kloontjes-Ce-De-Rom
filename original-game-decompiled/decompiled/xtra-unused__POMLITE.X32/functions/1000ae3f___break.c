
/* ==== __break @ 1000ae3f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000ae3f-1000ae3f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


