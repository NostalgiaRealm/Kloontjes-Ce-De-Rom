
/* ==== __break @ 10018ba5 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018ba5-10018ba5
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


