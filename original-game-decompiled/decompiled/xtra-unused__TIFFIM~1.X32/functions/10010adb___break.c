
/* ==== __break @ 10010adb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10010adb-10010adb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


