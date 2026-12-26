
/* ==== __break @ 10006fba ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006fba-10006fba
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


