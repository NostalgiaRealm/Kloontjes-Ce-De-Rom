
/* ==== __break @ 100134fd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100134fd-100134fd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


