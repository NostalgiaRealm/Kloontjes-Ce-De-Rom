
/* ==== __break @ 10018bcc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018bcc-10018bcc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


