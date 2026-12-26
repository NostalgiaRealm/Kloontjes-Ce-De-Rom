
/* ==== __break @ 100140cd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100140cd-100140cd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


