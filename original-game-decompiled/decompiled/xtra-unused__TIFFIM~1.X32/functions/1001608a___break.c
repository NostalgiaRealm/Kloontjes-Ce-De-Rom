
/* ==== __break @ 1001608a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001608a-1001608a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


