
/* ==== __break @ 1001a898 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001a898-1001a898
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


