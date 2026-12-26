
/* ==== __break @ 1000c17f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000c17f-1000c17f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


