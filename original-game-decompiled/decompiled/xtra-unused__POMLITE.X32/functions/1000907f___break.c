
/* ==== __break @ 1000907f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000907f-1000907f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


