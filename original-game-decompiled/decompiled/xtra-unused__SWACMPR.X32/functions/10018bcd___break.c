
/* ==== __break @ 10018bcd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018bcd-10018bcd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


