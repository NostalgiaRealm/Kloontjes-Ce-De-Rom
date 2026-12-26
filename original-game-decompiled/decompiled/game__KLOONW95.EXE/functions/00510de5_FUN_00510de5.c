
/* ==== FUN_00510de5 @ 00510de5 ==== 
 * signature: undefined __fastcall FUN_00510de5(undefined4 param_1)
 * body: 00510de5-00510de7
 */

void __fastcall FUN_00510de5(undefined4 param_1)

{
  code *pcVar1;
  int in_EAX;
  char *unaff_EBX;
  undefined4 auStack_8 [2];
  
  *unaff_EBX = *unaff_EBX + (char)param_1;
  auStack_8[0] = param_1;
  *(char *)((int)auStack_8 + in_EAX) = *(char *)((int)auStack_8 + in_EAX) + (char)in_EAX;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


