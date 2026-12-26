
/* ==== __break @ 1001363e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001363e-1001363e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


