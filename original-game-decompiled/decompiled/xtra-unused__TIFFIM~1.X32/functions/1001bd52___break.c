
/* ==== __break @ 1001bd52 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001bd52-1001bd52
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


