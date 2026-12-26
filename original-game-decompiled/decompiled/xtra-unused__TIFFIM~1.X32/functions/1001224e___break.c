
/* ==== __break @ 1001224e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001224e-1001224e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


