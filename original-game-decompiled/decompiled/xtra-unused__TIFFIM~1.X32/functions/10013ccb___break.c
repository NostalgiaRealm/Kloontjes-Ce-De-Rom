
/* ==== __break @ 10013ccb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013ccb-10013ccb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


