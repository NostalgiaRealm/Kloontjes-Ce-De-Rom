
/* ==== __break @ 1000b79d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b79d-1000b79d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


