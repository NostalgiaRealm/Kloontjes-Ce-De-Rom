
/* ==== __break @ 10013f1e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013f1e-10013f1e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


