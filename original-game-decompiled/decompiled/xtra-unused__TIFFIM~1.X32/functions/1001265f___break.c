
/* ==== __break @ 1001265f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001265f-1001265f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


