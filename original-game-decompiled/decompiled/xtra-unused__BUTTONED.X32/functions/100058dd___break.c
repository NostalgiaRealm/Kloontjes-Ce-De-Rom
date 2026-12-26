
/* ==== __break @ 100058dd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100058dd-100058dd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


