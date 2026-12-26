
/* ==== __break @ 1000efff ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000efff-1000efff
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


