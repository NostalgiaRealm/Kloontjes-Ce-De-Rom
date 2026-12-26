
/* ==== __break @ 10013f8e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013f8e-10013f8e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


