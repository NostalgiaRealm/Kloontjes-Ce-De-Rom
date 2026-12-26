
/* ==== __break @ 10009c3d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10009c3d-10009c3d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


