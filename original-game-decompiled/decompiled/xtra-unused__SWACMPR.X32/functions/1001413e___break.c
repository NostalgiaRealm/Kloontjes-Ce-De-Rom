
/* ==== __break @ 1001413e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001413e-1001413e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


