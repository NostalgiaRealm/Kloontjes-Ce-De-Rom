
/* ==== __break @ 10001aac ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001aac-10001aac
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


