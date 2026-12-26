
/* ==== __break @ 1000e3cd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000e3cd-1000e3cd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


