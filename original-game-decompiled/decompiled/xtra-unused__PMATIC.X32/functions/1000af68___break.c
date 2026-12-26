
/* ==== __break @ 1000af68 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000af68-1000af68
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


