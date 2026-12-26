
/* ==== __break @ 1001bb9d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001bb9d-1001bb9d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


