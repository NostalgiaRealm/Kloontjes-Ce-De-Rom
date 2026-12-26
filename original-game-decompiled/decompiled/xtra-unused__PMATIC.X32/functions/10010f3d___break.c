
/* ==== __break @ 10010f3d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10010f3d-10010f3d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


