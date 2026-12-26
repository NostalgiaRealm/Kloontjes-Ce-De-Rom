
/* ==== FUN_10009b4e @ 10009b4e ==== 
 * signature: undefined __fastcall FUN_10009b4e(undefined4 param_1, char param_2)
 * body: 10009b4e-10009b4f
 */

void __fastcall FUN_10009b4e(undefined4 param_1,char param_2)

{
  char *in_EAX;
  undefined4 unaff_EBX;
  char *pcVar1;
  float10 in_ST0;
  
  pcVar1 = (char *)CONCAT31((int3)((uint)unaff_EBX >> 8),0x91);
  *in_EAX = *in_EAX + param_2;
  *(int *)(pcVar1 + -0x6e27f000) = (int)ROUND(in_ST0);
  *in_EAX = *in_EAX + param_2;
  *pcVar1 = *pcVar1 + param_2;
  return;
}


