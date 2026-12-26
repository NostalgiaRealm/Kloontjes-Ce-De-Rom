
/* ==== __break @ 1001429e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001429e-1001429e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


