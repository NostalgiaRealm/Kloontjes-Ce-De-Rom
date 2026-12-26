
/* ==== __break @ 10018baa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018baa-10018baa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


