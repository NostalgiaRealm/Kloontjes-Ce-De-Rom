
/* ==== __break @ 10012a8f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10012a8f-10012a8f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


