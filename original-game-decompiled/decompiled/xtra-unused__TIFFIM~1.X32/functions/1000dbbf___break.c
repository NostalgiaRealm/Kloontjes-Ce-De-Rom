
/* ==== __break @ 1000dbbf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000dbbf-1000dbbf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


