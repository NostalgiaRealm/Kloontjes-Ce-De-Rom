
/* ==== __break @ 10018ba4 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018ba4-10018ba4
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


