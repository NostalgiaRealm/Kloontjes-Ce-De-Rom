
/* ==== __break @ 1001385e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001385e-1001385e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


