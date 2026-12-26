
/* ==== __break @ 10002d0e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10002d0e-10002d0e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


