
/* ==== __break @ 1000340e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000340e-1000340e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


