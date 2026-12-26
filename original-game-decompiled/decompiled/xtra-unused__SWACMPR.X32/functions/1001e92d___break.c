
/* ==== __break @ 1001e92d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001e92d-1001e92d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


