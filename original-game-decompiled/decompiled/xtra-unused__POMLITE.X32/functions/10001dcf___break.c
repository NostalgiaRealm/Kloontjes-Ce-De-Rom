
/* ==== __break @ 10001dcf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001dcf-10001dcf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


