
/* ==== __break @ 10012f4e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10012f4e-10012f4e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


