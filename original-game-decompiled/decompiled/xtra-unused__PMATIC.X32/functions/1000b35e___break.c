
/* ==== __break @ 1000b35e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b35e-1000b35e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


