
/* ==== FUN_10004c23 @ 10004c23 ==== 
 * signature: undefined __fastcall FUN_10004c23(undefined4 param_1, int * param_2)
 * body: 10004c23-10004c23
 */

void __fastcall FUN_10004c23(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  char *in_EAX;
  char unaff_BL;
  int unaff_ESI;
  
  *(char *)(unaff_ESI + 0x4b) =
       *(char *)(unaff_ESI + 0x4b) + unaff_BL +
       ((longlong)(int)((longlong)*param_2 * 0x4b5e10) != (longlong)*param_2 * 0x4b5e10);
  *in_EAX = *in_EAX + (char)param_2;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


