
/* ==== __break @ 1001a88a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001a88a-1001a88a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


