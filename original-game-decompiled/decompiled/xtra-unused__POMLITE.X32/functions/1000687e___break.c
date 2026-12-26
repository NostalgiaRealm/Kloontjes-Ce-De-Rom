
/* ==== __break @ 1000687e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000687e-1000687e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


