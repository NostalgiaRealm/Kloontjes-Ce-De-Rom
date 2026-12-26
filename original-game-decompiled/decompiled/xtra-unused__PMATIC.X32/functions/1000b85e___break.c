
/* ==== __break @ 1000b85e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b85e-1000b85e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


