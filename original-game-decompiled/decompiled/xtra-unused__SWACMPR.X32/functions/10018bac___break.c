
/* ==== __break @ 10018bac ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018bac-10018bac
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


