
/* ==== __break @ 1001175f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001175f-1001175f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


