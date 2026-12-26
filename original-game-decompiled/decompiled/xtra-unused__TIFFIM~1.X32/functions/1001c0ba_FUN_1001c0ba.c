
/* ==== FUN_1001c0ba @ 1001c0ba ==== 
 * signature: undefined __fastcall FUN_1001c0ba(undefined1 * param_1, int param_2)
 * body: 1001c0ba-1001c0bb
 */

void __fastcall FUN_1001c0ba(undefined1 *param_1,int param_2)

{
  code *pcVar1;
  uint in_EAX;
  int *piVar2;
  
  piVar2 = (int *)(in_EAX ^ 0xc0);
  *piVar2 = *piVar2 + param_2;
  *piVar2 = *piVar2 + param_2;
  *param_1 = *param_1;
  *param_1 = *param_1;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


