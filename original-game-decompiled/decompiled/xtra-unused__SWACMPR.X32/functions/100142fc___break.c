
/* ==== __break @ 100142fc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100142fc-100142fc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


