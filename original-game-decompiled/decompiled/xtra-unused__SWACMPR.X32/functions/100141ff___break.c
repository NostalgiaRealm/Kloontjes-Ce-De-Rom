
/* ==== __break @ 100141ff ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100141ff-100141ff
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


