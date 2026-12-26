
/* ==== FUN_10010190 @ 10010190 ==== 
 * signature: undefined __stdcall FUN_10010190(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4, ushort * param_5)
 * body: 10010190-1001047a
 */

void FUN_10010190(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 ushort *param_5)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 unaff_EBX;
  ushort *puVar6;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int unaff_retaddr;
  byte bVar7;
  byte bStack_24;
  byte bStack_23;
  byte bStack_22;
  byte bStack_21;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  int iStack_1c;
  int iStack_18;
  uint local_14;
  int iStack_10;
  undefined4 local_c;
  int local_4;
  
  local_4 = 0;
  local_14 = 0;
  uStack_20 = (undefined1)unaff_EBX;
  uStack_1f = (undefined1)((uint)unaff_EBX >> 8);
  uStack_1e = (undefined1)((uint)unaff_EBX >> 0x10);
  uStack_1d = (undefined1)((uint)unaff_EBX >> 0x18);
  bStack_24 = (byte)unaff_ESI;
  bStack_23 = (byte)((uint)unaff_ESI >> 8);
  bStack_22 = (byte)((uint)unaff_ESI >> 0x10);
  bStack_21 = (byte)((uint)unaff_ESI >> 0x18);
  local_c = FUN_10006440((int)(param_2 + 1));
  FUN_10006430((int)(param_2 + 1));
  pbVar2 = (byte *)(**(code **)*param_3)(&local_14);
  if ((((iStack_18 == 0) && (pbVar3 = (byte *)(**(code **)*param_1)(&iStack_18), iStack_1c == 0)) &&
      (pbVar4 = (byte *)(**(code **)*param_2)(&iStack_1c),
      CONCAT13(uStack_1d,CONCAT12(uStack_1e,CONCAT11(uStack_1f,uStack_20))) == 0)) &&
     (((pbVar2 != (byte *)0x0 && (pbVar3 != (byte *)0x0)) &&
      ((pbVar4 != (byte *)0x0 && (0 < iStack_18)))))) {
    do {
      do {
        local_14 = (uint)(*param_5 == 0);
        uVar5 = (uint)*param_5;
        pbVar2 = pbVar2 + *(int *)(unaff_retaddr + 0x2c) * uVar5;
        pbVar3 = pbVar3 + *(int *)(local_4 + 0x2c) * uVar5;
        pbVar4 = pbVar4 + param_1[0xb] * uVar5;
        puVar6 = param_5 + 1;
        while( true ) {
          if (*puVar6 == 0) {
            local_14 = local_14 + 1;
          }
          else {
            iStack_1c = 0;
            if (*puVar6 != 0) {
              do {
                FUN_1001e960(param_3,*pbVar2,&bStack_23,&bStack_22,&bStack_21);
                bStack_23 = 0;
                bStack_22 = 0;
                bStack_21 = 0;
                FUN_1001e960(param_3,*pbVar3,&stack0xffffffda,&stack0xffffffdb,&bStack_24);
                if (param_4 == 0xff) {
                  uVar5 = (uint)*pbVar4;
                }
                else {
                  uVar5 = (int)((uint)*pbVar4 * param_4) >> 8;
                }
                bVar1 = (byte)((uint)unaff_EDI >> 0x10);
                bVar7 = (byte)((uint)unaff_EDI >> 0x18);
                bStack_23 = (char)(((uint)bStack_23 - (uint)bVar1) * uVar5 >> 8) + bVar1;
                bStack_22 = (char)(((uint)bStack_22 - (uint)bVar7) * uVar5 >> 8) + bVar7;
                bStack_21 = (char)(((uint)bStack_21 - (uint)bStack_24) * uVar5 >> 8) + bStack_24;
                bVar1 = FUN_1001e9a0(param_3,bStack_23,bStack_22,bStack_21);
                *pbVar3 = bVar1;
                iStack_1c = iStack_1c + 1;
                pbVar2 = pbVar2 + *(int *)(unaff_retaddr + 0x2c);
                pbVar3 = pbVar3 + *(int *)(local_4 + 0x2c);
                pbVar4 = pbVar4 + param_1[0xb];
              } while (iStack_1c < (int)(uint)*puVar6);
            }
          }
          param_5 = puVar6 + 1;
          if (0xfe < param_4) {
            if (*param_5 == 0) {
              local_14 = local_14 + 1;
            }
            else {
              iStack_1c = 0;
              if (*param_5 != 0) {
                do {
                  FUN_1001e960(param_3,*pbVar2,&bStack_23,&bStack_22,&bStack_21);
                  bStack_23 = 0;
                  bStack_22 = 0;
                  bStack_21 = 0;
                  bVar1 = FUN_1001e9a0(param_3,0,0,0);
                  *pbVar3 = bVar1;
                  iStack_1c = iStack_1c + 1;
                  pbVar2 = pbVar2 + *(int *)(unaff_retaddr + 0x2c);
                  pbVar3 = pbVar3 + *(int *)(local_4 + 0x2c);
                  pbVar4 = pbVar4 + param_1[0xb];
                } while (iStack_1c < (int)(uint)*param_5);
              }
            }
            param_5 = puVar6 + 2;
            goto LAB_10010447;
          }
          if (iStack_10 != 0) break;
          iStack_10 = 1;
          puVar6 = param_5;
        }
        iStack_10 = 0;
LAB_10010447:
      } while ((int)local_14 < 3);
      pbVar2 = pbVar2 + *(int *)(unaff_retaddr + 0x34);
      pbVar3 = pbVar3 + *(int *)(local_4 + 0x34);
      pbVar4 = pbVar4 + param_1[0xd];
      iStack_18 = iStack_18 + -1;
    } while (iStack_18 != 0);
  }
  return;
}


