
/* ==== __break @ 1000b85d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b85d-1000b85d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


