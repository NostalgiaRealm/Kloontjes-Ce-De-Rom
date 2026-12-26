
/* ==== __break @ 10018ba8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018ba8-10018ba8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


