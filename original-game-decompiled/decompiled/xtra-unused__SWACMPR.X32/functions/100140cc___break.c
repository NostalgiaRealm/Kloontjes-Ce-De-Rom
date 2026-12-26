
/* ==== __break @ 100140cc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100140cc-100140cc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


