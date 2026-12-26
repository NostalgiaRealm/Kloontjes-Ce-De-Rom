
/* ==== __break @ 1000ae3d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000ae3d-1000ae3d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


