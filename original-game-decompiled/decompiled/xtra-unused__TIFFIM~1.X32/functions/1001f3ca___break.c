
/* ==== __break @ 1001f3ca ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001f3ca-1001f3ca
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


