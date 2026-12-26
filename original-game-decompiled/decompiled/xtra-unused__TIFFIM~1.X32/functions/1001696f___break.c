
/* ==== __break @ 1001696f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001696f-1001696f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


