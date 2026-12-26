
/* ==== __break @ 1000ae37 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000ae37-1000ae37
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


