
/* ==== __break @ 100133ac ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100133ac-100133ac
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


