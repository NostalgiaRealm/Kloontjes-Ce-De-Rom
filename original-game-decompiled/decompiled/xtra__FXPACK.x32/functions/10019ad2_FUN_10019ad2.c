
/* ==== FUN_10019ad2 @ 10019ad2 ==== 
 * signature: undefined __stdcall FUN_10019ad2(void)
 * body: 10019ad2-10019ad3
 */

void FUN_10019ad2(void)

{
  code *pcVar1;
  int *piVar2;
  uint in_EAX;
  int extraout_ECX;
  int iVar3;
  int unaff_EBX;
  undefined2 uVar4;
  char cVar5;
  undefined8 uVar6;
  undefined2 uVar7;
  
  cVar5 = (in_EAX & 0x4000) != 0;
  uVar4 = 0x1001;
  uVar7 = 0x1001;
  func_0x9aab1001();
  uVar6 = func_0x9ac51001(CONCAT22(uVar7,uVar4));
  iVar3 = (int)((ulonglong)uVar6 >> 0x20);
  if (extraout_ECX + -1 == 0 || cVar5 != '\0') {
    *(int *)uVar6 = *(int *)uVar6 + iVar3;
    cRam05050505 = cRam05050505 + (char)uVar6;
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *(char *)(unaff_EBX + -0x38efdbbc) =
       *(char *)(unaff_EBX + -0x38efdbbc) + (char)(extraout_ECX + -1);
  piVar2 = (int *)CONCAT31((int3)((ulonglong)uVar6 >> 8),(char)uVar6 + (char)((ulonglong)uVar6 >> 8)
                          );
  *piVar2 = *piVar2 + iVar3;
  return;
}


