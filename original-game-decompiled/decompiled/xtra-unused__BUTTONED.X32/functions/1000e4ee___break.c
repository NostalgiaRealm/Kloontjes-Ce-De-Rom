
/* ==== __break @ 1000e4ee ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000e4ee-1000e4ee
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


