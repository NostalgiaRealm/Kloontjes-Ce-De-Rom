
/* ==== __break @ 1001418d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001418d-1001418d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


