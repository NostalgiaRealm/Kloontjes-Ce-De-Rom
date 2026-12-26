
/* ==== FUN_10005036 @ 10005036 ==== 
 * signature: undefined __fastcall FUN_10005036(int param_1, char param_2)
 * body: 10005036-10005037
 */

void __fastcall FUN_10005036(int param_1,char param_2)

{
  code *pcVar1;
  char *in_EAX;
  char unaff_BL;
  char in_CF;
  
  *(char *)(param_1 + -0x5befffb1) = *(char *)(param_1 + -0x5befffb1) + unaff_BL + in_CF;
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


