
/* ==== __break @ 1001203a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001203a-1001203a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


