
/* ==== __break @ 100134fc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100134fc-100134fc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


