
/* ==== __break @ 100140dd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100140dd-100140dd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


