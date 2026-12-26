
/* ==== __break @ 1001aa2f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001aa2f-1001aa2f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


