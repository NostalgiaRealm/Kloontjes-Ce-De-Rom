
/* ==== __break @ 1001bd5d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001bd5d-1001bd5d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


