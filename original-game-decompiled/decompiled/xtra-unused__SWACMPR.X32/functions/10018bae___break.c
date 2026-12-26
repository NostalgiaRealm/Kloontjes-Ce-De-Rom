
/* ==== __break @ 10018bae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018bae-10018bae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


