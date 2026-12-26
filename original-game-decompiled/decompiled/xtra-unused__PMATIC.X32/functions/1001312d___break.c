
/* ==== __break @ 1001312d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001312d-1001312d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


