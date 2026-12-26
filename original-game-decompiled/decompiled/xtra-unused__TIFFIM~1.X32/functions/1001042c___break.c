
/* ==== __break @ 1001042c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001042c-1001042c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


