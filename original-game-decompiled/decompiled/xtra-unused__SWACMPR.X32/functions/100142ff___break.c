
/* ==== __break @ 100142ff ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100142ff-100142ff
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


