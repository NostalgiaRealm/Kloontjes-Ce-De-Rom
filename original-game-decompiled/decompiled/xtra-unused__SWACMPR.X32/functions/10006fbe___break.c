
/* ==== __break @ 10006fbe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006fbe-10006fbe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


