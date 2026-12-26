
/* ==== __break @ 1000db4e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000db4e-1000db4e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


