
/* ==== __break @ 1001042b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001042b-1001042b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


