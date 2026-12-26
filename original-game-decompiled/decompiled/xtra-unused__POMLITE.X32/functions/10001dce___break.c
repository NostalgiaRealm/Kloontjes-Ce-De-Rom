
/* ==== __break @ 10001dce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001dce-10001dce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


