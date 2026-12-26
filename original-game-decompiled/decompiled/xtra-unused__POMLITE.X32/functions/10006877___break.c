
/* ==== __break @ 10006877 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006877-10006877
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


