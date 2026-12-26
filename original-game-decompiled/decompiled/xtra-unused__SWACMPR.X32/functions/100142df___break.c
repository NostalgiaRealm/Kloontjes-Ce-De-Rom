
/* ==== __break @ 100142df ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100142df-100142df
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


