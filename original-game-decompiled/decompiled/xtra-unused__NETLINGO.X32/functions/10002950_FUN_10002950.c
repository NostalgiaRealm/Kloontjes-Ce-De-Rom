
/* ==== FUN_10002950 @ 10002950 ==== 
 * signature: int __stdcall FUN_10002950(int param_1)
 * body: 10002950-10002a28
 */

int FUN_10002950(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *unaff_EDI;
  char *pcVar5;
  bool bVar6;
  undefined4 unaff_retaddr;
  int *piVar7;
  undefined4 uStack_3c;
  undefined4 local_28 [9];
  int *piStack_4;
  
  bVar1 = false;
  uStack_3c = local_28;
  local_28[0] = 0;
  piVar7 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)*piVar7)(piVar7,&DAT_100130e0);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*unaff_EDI + 0xc))(unaff_EDI,5,&stack0xffffffd4,0x20);
    if (iVar2 == 0) {
      iVar3 = 9;
      bVar6 = true;
      pcVar4 = s_Director_10015cbc;
      pcVar5 = (char *)&uStack_3c;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar6 = *pcVar4 == *pcVar5;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
      if (bVar6) {
        iVar2 = (**(code **)(*piVar7 + 0xc))(piVar7,6,&uStack_3c,0x20);
        if (((iVar2 == 0) && ((char)uStack_3c == '5')) && (uStack_3c._1_1_ == '.')) {
          bVar1 = true;
        }
      }
    }
    (**(code **)(*piVar7 + 8))(piVar7);
  }
  if (!bVar1) {
    iVar2 = (**(code **)(*piStack_4 + 0x1c))
                      (piStack_4,unaff_retaddr,&DAT_100137e0,&DAT_10013590,&stack0xffffffd0);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*piVar7 + 0x18))
                        (piVar7,9,s_xtra_NetLingo___netStatus________10015a98,0,s_msgTable_10015cb0)
      ;
    }
  }
  return iVar2;
}


