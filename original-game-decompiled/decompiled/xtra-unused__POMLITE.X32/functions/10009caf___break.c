
/* ==== __break @ 10009caf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10009caf-10009caf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


