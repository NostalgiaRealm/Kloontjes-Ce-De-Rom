
/* ==== __break @ 100134fa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100134fa-100134fa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


