
/* ==== __break @ 10005fab ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10005fab-10005fab
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


