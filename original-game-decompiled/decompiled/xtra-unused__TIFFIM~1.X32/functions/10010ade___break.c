
/* ==== __break @ 10010ade ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10010ade-10010ade
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


