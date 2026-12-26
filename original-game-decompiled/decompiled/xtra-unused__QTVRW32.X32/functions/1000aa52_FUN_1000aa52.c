
/* ==== FUN_1000aa52 @ 1000aa52 ==== 
 * signature: undefined __fastcall FUN_1000aa52(undefined4 param_1, char param_2)
 * body: 1000aa52-1000aa53
 */

void __fastcall FUN_1000aa52(undefined4 param_1,char param_2)

{
  char *in_EAX;
  char *pcVar1;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = (char)in_EAX;
  *in_EAX = *in_EAX + param_2;
  pcVar1 = in_EAX + -0x2d1000aa;
  unaff_EDI[1] = (char)pcVar1;
  *pcVar1 = *pcVar1 + param_2;
  pcVar1 = in_EAX + -0x5a200154;
  unaff_EDI[2] = (char)pcVar1;
  *pcVar1 = *pcVar1 + param_2;
  pcVar1 = in_EAX + 0x78cffe02;
  unaff_EDI[3] = (char)pcVar1;
  *pcVar1 = *pcVar1 + param_2;
  (*(code *)PTR_FUN_10019450)();
  return;
}


