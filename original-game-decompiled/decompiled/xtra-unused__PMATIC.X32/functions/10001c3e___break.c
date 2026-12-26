
/* ==== __break @ 10001c3e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001c3e-10001c3e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


