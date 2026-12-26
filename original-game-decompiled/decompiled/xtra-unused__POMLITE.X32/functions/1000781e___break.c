
/* ==== __break @ 1000781e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000781e-1000781e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


