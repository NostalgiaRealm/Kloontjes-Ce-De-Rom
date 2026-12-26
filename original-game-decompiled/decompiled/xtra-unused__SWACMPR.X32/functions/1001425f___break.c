
/* ==== __break @ 1001425f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001425f-1001425f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


