
/* ==== __break @ 10008a2e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10008a2e-10008a2e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


