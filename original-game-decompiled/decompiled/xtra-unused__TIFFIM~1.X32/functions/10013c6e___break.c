
/* ==== __break @ 10013c6e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013c6e-10013c6e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


