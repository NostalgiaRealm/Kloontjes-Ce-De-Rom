
/* ==== __break @ 10018bce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018bce-10018bce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


