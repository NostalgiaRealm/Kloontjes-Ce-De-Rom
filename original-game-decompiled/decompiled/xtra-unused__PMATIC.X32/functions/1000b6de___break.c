
/* ==== __break @ 1000b6de ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b6de-1000b6de
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


