
/* ==== __break @ 10009c3e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10009c3e-10009c3e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


