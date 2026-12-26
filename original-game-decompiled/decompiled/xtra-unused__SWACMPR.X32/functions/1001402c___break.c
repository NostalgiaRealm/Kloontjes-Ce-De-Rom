
/* ==== __break @ 1001402c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001402c-1001402c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


