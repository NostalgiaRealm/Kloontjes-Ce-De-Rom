
/* ==== __break @ 10018baf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018baf-10018baf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


