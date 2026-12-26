
/* ==== __break @ 10010adf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10010adf-10010adf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


