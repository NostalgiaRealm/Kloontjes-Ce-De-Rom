
/* ==== __break @ 10013adf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013adf-10013adf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


