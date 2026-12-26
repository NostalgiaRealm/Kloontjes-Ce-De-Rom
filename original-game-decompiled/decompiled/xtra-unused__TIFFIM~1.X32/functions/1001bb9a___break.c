
/* ==== __break @ 1001bb9a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001bb9a-1001bb9a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


