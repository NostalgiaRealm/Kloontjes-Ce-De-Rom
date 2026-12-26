
/* ==== __break @ 1000f56f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000f56f-1000f56f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


