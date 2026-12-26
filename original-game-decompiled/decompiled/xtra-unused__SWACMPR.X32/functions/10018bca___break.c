
/* ==== __break @ 10018bca ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018bca-10018bca
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


