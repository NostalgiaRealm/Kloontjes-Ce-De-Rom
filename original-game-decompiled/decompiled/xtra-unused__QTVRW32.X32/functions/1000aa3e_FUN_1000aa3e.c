
/* ==== FUN_1000aa3e @ 1000aa3e ==== 
 * signature: undefined __fastcall FUN_1000aa3e(int * param_1, char param_2)
 * body: 1000aa3e-1000aa3f
 */

void __fastcall FUN_1000aa3e(int *param_1,char param_2)

{
  char cVar1;
  undefined4 in_EAX;
  char *pcVar2;
  char *pcVar3;
  char *unaff_EDI;
  
  pcVar2 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + -0x56);
  *pcVar2 = *pcVar2 + param_2;
  pcVar2 = (char *)((uint)pcVar2 | 0x2d1000aa);
  cVar1 = (char)pcVar2;
  *unaff_EDI = cVar1;
  *pcVar2 = *pcVar2 + param_2;
  *pcVar2 = *pcVar2 + cVar1;
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  unaff_EDI[1] = cVar1;
  *pcVar2 = *pcVar2 + param_2;
  pcVar3 = pcVar2 + -0x2d1000aa;
  unaff_EDI[2] = (char)pcVar3;
  *pcVar3 = *pcVar3 + param_2;
  pcVar3 = pcVar2 + -0x5a200154;
  unaff_EDI[3] = (char)pcVar3;
  *pcVar3 = *pcVar3 + param_2;
  pcVar2 = pcVar2 + 0x78cffe02;
  unaff_EDI[4] = (char)pcVar2;
  *pcVar2 = *pcVar2 + param_2;
  (*(code *)PTR_FUN_10019450)();
  return;
}


