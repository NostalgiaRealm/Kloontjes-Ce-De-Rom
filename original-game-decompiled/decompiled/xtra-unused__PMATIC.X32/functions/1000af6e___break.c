
/* ==== __break @ 1000af6e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000af6e-1000af6e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


