
/* ==== FUN_100315f0 @ 100315f0 ==== 
 * signature: undefined __stdcall FUN_100315f0(undefined4 * param_1, void * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 100315f0-1003185d
 */

void FUN_100315f0(undefined4 *param_1,void *param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte *pbVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_EBP;
  int unaff_EDI;
  undefined4 *unaff_retaddr;
  int iVar7;
  int iVar8;
  int iStack_1c;
  int local_18;
  int iStack_14;
  int iStack_10;
  int local_c;
  int local_8;
  int iStack_4;
  
  local_18 = (int)param_2 + 4;
  local_c = 0;
  FUN_1002e400(local_18);
  local_8 = FUN_1002e3f0(local_18);
  pbVar1 = (byte *)(**(code **)*param_4)(&local_c);
  if ((((iStack_10 == 0) &&
       (puVar2 = (undefined1 *)(**(code **)*param_1)(&iStack_10), iStack_14 == 0)) &&
      (pbVar3 = (byte *)(**(code **)*param_3)(&iStack_14), local_18 == 0)) &&
     (((pbVar1 != (byte *)0x0 && (puVar2 != (undefined1 *)0x0)) &&
      ((pbVar3 != (byte *)0x0 &&
       (pbVar4 = (byte *)(**(code **)*unaff_retaddr)(&local_18), iStack_1c == 0)))))) {
    iStack_14 = FUN_1002e3c0(unaff_EDI);
    FUN_1002e3e0(unaff_EDI);
    iVar6 = *(int *)(local_c + 4);
    iVar5 = *(int *)(iVar6 + 0x54);
    iVar8 = *(int *)(iVar6 + 0x50);
    iVar6 = (*(int *)(iVar6 + 0x58) + iStack_14) % (iVar8 + iVar5);
    if (iVar5 < iVar6) {
      iVar7 = 0;
      iVar8 = (iVar8 - iVar6) + iVar5;
    }
    else {
      iVar7 = iVar5 - iVar6;
    }
    iVar6 = FUN_1002e400(unaff_EDI);
    while (iVar6 != 0) {
      if (iVar6 < iVar7) {
        iVar7 = iVar6;
      }
      if (iVar7 != 0) {
        iVar6 = iVar6 - iVar7;
        do {
          iVar7 = iVar7 + -1;
          puVar2 = puVar2 + *(int *)(local_8 + 0x3c);
          pbVar1 = pbVar1 + unaff_retaddr[0xf];
          pbVar3 = pbVar3 + param_1[0xf];
          iVar5 = local_18;
          if (0 < local_18) {
            do {
              *pbVar4 = 0;
              pbVar4 = pbVar4 + *(int *)(iStack_4 + 0x2c);
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
          pbVar4 = pbVar4 + *(int *)(iStack_4 + 0x34);
        } while (iVar7 != 0);
      }
      iVar7 = *(int *)(*(int *)(local_c + 4) + 0x54);
      if (iVar6 < iVar8) {
        iVar8 = iVar6;
      }
      if (iVar8 != 0) {
        iVar6 = iVar6 - iVar8;
        do {
          if (0 < local_18) {
            iStack_14 = local_18;
            do {
              *pbVar4 = *pbVar3;
              if ((int)param_3[7] < (int)(uint)*pbVar3) {
                FUN_10032020(param_2,*pbVar1,&stack0xffffffd5,&stack0xffffffd6,&stack0xffffffd7);
                puVar2[2] = (char)((uint)unaff_EBP >> 8);
                puVar2[1] = (char)((uint)unaff_EBP >> 0x10);
                *puVar2 = (char)((uint)unaff_EBP >> 0x18);
              }
              pbVar1 = pbVar1 + unaff_retaddr[0xb];
              puVar2 = puVar2 + *(int *)(local_8 + 0x2c);
              pbVar3 = pbVar3 + param_1[0xb];
              pbVar4 = pbVar4 + *(int *)(iStack_4 + 0x2c);
              iStack_14 = iStack_14 + -1;
            } while (iStack_14 != 0);
          }
          pbVar1 = pbVar1 + unaff_retaddr[0xd];
          puVar2 = puVar2 + *(int *)(local_8 + 0x34);
          pbVar3 = pbVar3 + param_1[0xd];
          pbVar4 = pbVar4 + *(int *)(iStack_4 + 0x34);
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      iVar8 = *(int *)(*(int *)(local_c + 4) + 0x50);
    }
  }
  return;
}


