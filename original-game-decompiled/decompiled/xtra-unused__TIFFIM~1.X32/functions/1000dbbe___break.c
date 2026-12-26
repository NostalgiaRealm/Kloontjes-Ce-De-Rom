
/* ==== __break @ 1000dbbe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000dbbe-1000dbbe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


