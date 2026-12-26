
/* ==== __break @ 10003adf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10003adf-10003adf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


