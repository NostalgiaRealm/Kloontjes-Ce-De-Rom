
/* ==== __break @ 10001f0e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001f0e-10001f0e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


