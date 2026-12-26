
/* ==== __break @ 1001175d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001175d-1001175d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


