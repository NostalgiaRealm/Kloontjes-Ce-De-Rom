
/* ==== __break @ 10001cbd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001cbd-10001cbd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


