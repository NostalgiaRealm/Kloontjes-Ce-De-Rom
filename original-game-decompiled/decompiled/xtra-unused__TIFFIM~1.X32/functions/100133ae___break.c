
/* ==== __break @ 100133ae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100133ae-100133ae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


