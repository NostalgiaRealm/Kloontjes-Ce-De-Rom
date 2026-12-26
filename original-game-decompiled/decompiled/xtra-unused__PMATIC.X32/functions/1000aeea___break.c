
/* ==== __break @ 1000aeea ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000aeea-1000aeea
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


