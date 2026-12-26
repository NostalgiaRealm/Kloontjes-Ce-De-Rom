
/* ==== __break @ 1000e57e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000e57e-1000e57e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


