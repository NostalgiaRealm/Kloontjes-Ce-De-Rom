
/* ==== __break @ 1001a896 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001a896-1001a896
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


