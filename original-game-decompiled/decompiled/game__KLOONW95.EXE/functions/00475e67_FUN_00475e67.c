
/* ==== FUN_00475e67 @ 00475e67 ==== 
 * signature: undefined __stdcall FUN_00475e67(void)
 * body: 00475e67-00475f24
 */

void FUN_00475e67(void)

{
  int iVar1;
  uint *puVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int *piVar6;
  int iVar7;
  short sVar8;
  int local_c;
  uint *local_8;
  
  sVar4 = DAT_00534a3e;
  sVar3 = (short)DAT_00534982;
  if ((short)DAT_00534982 < 1) {
    FUN_00482fc8(4,0);
  }
  else {
    sVar8 = 2;
    piVar6 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
    local_c = *piVar6;
    local_8 = (uint *)piVar6[1];
    if (1 < (short)DAT_00534982) {
      do {
        iVar7 = ((int)sVar8 - (int)(short)DAT_00534982) * 8 + *DAT_00534972 + DAT_0053497a;
        iVar1 = *(int *)(iVar7 + -8);
        puVar2 = *(uint **)(iVar7 + -4);
        sVar5 = FUN_004769e9(local_c,local_8,iVar1,puVar2);
        if (sVar5 != sVar4) {
          local_c = iVar1;
          local_8 = puVar2;
        }
        sVar8 = sVar8 + 1;
      } while (sVar8 <= sVar3);
    }
    FUN_0048262f(&local_c);
    FUN_00482f0c(&local_c);
  }
  return;
}


