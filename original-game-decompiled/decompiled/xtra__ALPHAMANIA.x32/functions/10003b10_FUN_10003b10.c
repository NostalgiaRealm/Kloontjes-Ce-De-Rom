
/* ==== FUN_10003b10 @ 10003b10 ==== 
 * signature: int __stdcall FUN_10003b10(int param_1)
 * body: 10003b10-10003c9e
 */

int FUN_10003b10(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 local_8;
  
  iVar2 = DAT_10037660;
  iVar7 = DAT_10037660 * 2;
  if (param_1 != 0) {
    DAT_10037634 = DAT_10037678;
    DAT_10037684 = DAT_100376ac;
    DAT_1003769c = 0;
    DAT_10037680 = DAT_100376a0 + -1;
  }
  iVar3 = DAT_10037680;
  iVar4 = 0;
  iVar6 = DAT_10037684;
  uVar10 = DAT_10037658;
  puVar5 = DAT_10037654;
  puVar9 = DAT_100376b0;
  for (iVar8 = DAT_10037634; iVar8 <= DAT_10037680; iVar8 = iVar8 + 1) {
    if (uVar10 < *puVar5) {
      if (DAT_10037634 < iVar8) {
        DAT_10037634 = iVar8;
        DAT_10037654 = puVar5;
        DAT_10037658 = uVar10;
        DAT_10037684 = iVar6;
        DAT_100376b0 = puVar9;
      }
      iVar4 = 1;
      break;
    }
    puVar5 = puVar5 + 1;
    puVar9 = puVar9 + 1;
    uVar10 = uVar10 + iVar6;
    iVar6 = iVar6 + iVar7;
  }
  local_8 = (undefined1)DAT_10037650;
  iVar1 = DAT_1003769c;
  while ((DAT_1003769c = iVar1, iVar8 <= iVar3 && (uVar10 < *puVar5))) {
    *puVar5 = uVar10;
    *puVar9 = local_8;
    iVar8 = iVar8 + 1;
    puVar5 = puVar5 + 1;
    puVar9 = puVar9 + 1;
    uVar10 = uVar10 + iVar6;
    iVar6 = iVar6 + iVar7;
    iVar1 = DAT_1003769c;
  }
  iVar6 = DAT_10037634 + -1;
  iVar7 = DAT_10037684 + iVar2 * -2;
  uVar10 = DAT_10037658 - iVar7;
  puVar9 = DAT_100376b0 + -1;
  puVar5 = DAT_10037654 + -1;
  if (iVar4 == 0) {
    if (iVar6 < iVar1) {
      return 0;
    }
    do {
      if (uVar10 < *puVar5) {
        iVar4 = 1;
        DAT_10037634 = iVar6;
        DAT_10037654 = puVar5;
        DAT_10037658 = uVar10;
        DAT_10037684 = iVar7;
        DAT_100376b0 = puVar9;
        break;
      }
      iVar6 = iVar6 + -1;
      puVar5 = puVar5 + -1;
      puVar9 = puVar9 + -1;
      iVar7 = iVar7 + iVar2 * -2;
      uVar10 = uVar10 - iVar7;
    } while (iVar1 <= iVar6);
  }
  for (; (iVar1 <= iVar6 && (uVar10 < *puVar5)); uVar10 = uVar10 - iVar7) {
    *puVar5 = uVar10;
    *puVar9 = local_8;
    iVar6 = iVar6 + -1;
    puVar5 = puVar5 + -1;
    puVar9 = puVar9 + -1;
    iVar7 = iVar7 + iVar2 * -2;
  }
  return iVar4;
}


