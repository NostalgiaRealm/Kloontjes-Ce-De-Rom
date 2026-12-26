
/* ==== __break @ 10012a8d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10012a8d-10012a8d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


