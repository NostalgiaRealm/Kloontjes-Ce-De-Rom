
/* ==== __break @ 10018bab ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018bab-10018bab
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


