
/* ==== __break @ 100142dd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100142dd-100142dd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


