
/* ==== __break @ 1000d20a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000d20a-1000d20a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


