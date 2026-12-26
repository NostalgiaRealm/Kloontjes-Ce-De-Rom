
/* ==== __break @ 1000d67d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000d67d-1000d67d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


