
/* ==== __break @ 1001222a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001222a-1001222a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


