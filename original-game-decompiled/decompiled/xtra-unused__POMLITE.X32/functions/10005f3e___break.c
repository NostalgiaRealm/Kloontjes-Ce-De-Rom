
/* ==== __break @ 10005f3e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10005f3e-10005f3e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


