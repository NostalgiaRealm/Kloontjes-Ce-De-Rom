
/* ==== __break @ 1001a92f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001a92f-1001a92f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


