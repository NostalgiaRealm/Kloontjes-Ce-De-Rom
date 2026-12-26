
/* ==== __break @ 100137ae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100137ae-100137ae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


