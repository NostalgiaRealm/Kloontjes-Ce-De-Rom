
/* ==== __break @ 1001aa2d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001aa2d-1001aa2d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


