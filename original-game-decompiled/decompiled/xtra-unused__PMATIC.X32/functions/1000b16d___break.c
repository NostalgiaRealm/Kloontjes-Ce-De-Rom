
/* ==== __break @ 1000b16d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b16d-1000b16d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


