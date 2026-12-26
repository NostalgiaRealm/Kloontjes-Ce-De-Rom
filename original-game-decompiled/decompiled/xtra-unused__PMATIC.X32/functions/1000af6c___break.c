
/* ==== __break @ 1000af6c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000af6c-1000af6c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


