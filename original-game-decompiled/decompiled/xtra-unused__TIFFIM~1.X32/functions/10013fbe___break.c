
/* ==== __break @ 10013fbe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013fbe-10013fbe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


