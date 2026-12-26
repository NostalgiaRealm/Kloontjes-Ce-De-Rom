
/* ==== __break @ 1000379f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000379f-1000379f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


