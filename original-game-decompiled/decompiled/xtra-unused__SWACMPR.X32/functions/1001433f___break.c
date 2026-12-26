
/* ==== __break @ 1001433f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001433f-1001433f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


