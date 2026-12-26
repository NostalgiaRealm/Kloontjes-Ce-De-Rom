
/* ==== __break @ 1000e57b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000e57b-1000e57b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


