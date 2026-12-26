
/* ==== __break @ 1000907d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000907d-1000907d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


