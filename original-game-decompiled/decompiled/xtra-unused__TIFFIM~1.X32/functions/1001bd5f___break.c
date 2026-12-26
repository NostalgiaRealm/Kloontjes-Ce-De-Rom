
/* ==== __break @ 1001bd5f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001bd5f-1001bd5f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


