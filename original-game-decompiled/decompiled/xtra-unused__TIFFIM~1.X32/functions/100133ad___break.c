
/* ==== __break @ 100133ad ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100133ad-100133ad
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


