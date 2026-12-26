
/* ==== __break @ 1001bb9f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001bb9f-1001bb9f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


