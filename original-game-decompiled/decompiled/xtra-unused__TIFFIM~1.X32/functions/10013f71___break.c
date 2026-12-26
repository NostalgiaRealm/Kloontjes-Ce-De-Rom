
/* ==== __break @ 10013f71 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013f71-10013f71
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


