
/* ==== __break @ 1000af6d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000af6d-1000af6d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


