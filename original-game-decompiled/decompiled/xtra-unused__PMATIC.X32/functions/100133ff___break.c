
/* ==== __break @ 100133ff ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100133ff-100133ff
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


