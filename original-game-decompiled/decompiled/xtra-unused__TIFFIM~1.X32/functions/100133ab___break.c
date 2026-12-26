
/* ==== __break @ 100133ab ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100133ab-100133ab
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


