
/* ==== __break @ 100100ff ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100100ff-100100ff
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


