
/* ==== __break @ 1001a86a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001a86a-1001a86a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


