
/* ==== __break @ 1000ad4e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000ad4e-1000ad4e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


