
/* ==== FUN_1000fd10 @ 1000fd10 ==== 
 * signature: undefined __stdcall FUN_1000fd10(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4, ushort * param_5)
 * body: 1000fd10-1000ff83
 */

void FUN_1000fd10(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 ushort *param_5)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  int unaff_EBX;
  undefined4 unaff_ESI;
  ushort *puVar6;
  int unaff_retaddr;
  byte bStack_23;
  byte bStack_22;
  byte bStack_21;
  int iStack_1c;
  uint uStack_18;
  int local_14;
  int iStack_10;
  undefined4 local_8;
  int iStack_4;
  
  local_8 = 0;
  local_14 = 0;
  bStack_23 = (byte)((uint)unaff_ESI >> 8);
  bStack_22 = (byte)((uint)unaff_ESI >> 0x10);
  bStack_21 = (byte)((uint)unaff_ESI >> 0x18);
  iVar2 = FUN_10006440((int)(param_2 + 1));
  FUN_10006430((int)(param_2 + 1));
  local_14 = (**(code **)*param_3)(&local_14);
  if ((((uStack_18 == 0) && (pbVar3 = (byte *)(**(code **)*param_1)(&uStack_18), iStack_1c == 0)) &&
      (pbVar4 = (byte *)(**(code **)*param_2)(&iStack_1c), unaff_EBX == 0)) &&
     (((iStack_1c != 0 && (pbVar3 != (byte *)0x0)) &&
      ((pbVar4 != (byte *)0x0 && (iStack_10 = iVar2, 0 < iVar2)))))) {
    do {
      do {
        uStack_18 = (uint)(*param_5 == 0);
        uVar5 = (uint)*param_5;
        iStack_1c = iStack_1c + *(int *)(unaff_retaddr + 0x2c) * uVar5;
        pbVar3 = pbVar3 + *(int *)(iStack_4 + 0x2c) * uVar5;
        pbVar4 = pbVar4 + param_1[0xb] * uVar5;
        puVar6 = param_5 + 1;
        while( true ) {
          if (*puVar6 == 0) {
            uStack_18 = uStack_18 + 1;
          }
          else {
            iVar2 = 0;
            if (*puVar6 != 0) {
              do {
                FUN_1001e960(param_3,*pbVar3,&bStack_23,&bStack_22,&bStack_21);
                if (param_4 == 0xff) {
                  uVar5 = (uint)*pbVar4;
                }
                else {
                  uVar5 = (int)((uint)*pbVar4 * param_4) >> 8;
                }
                iVar2 = iVar2 + 1;
                bVar1 = FUN_1001e9a0(param_3,(char)(-(bStack_23 * uVar5) >> 8) + bStack_23,
                                     (char)(-(bStack_22 * uVar5) >> 8) + bStack_22,
                                     (char)(-(bStack_21 * uVar5) >> 8) + bStack_21);
                *pbVar3 = bVar1;
                iStack_1c = iStack_1c + *(int *)(unaff_retaddr + 0x2c);
                pbVar3 = pbVar3 + *(int *)(iStack_4 + 0x2c);
                pbVar4 = pbVar4 + param_1[0xb];
              } while (iVar2 < (int)(uint)*puVar6);
            }
          }
          param_5 = puVar6 + 1;
          if (0xfe < param_4) {
            if (*param_5 == 0) {
              uStack_18 = uStack_18 + 1;
            }
            else {
              iVar2 = 0;
              if (*param_5 != 0) {
                do {
                  iVar2 = iVar2 + 1;
                  bVar1 = FUN_1001e9a0(param_3,0,0,0);
                  *pbVar3 = bVar1;
                  pbVar3 = pbVar3 + *(int *)(iStack_4 + 0x2c);
                  iStack_1c = iStack_1c + *(int *)(unaff_retaddr + 0x2c);
                  pbVar4 = pbVar4 + param_1[0xb];
                } while (iVar2 < (int)(uint)*param_5);
              }
            }
            param_5 = puVar6 + 2;
            goto LAB_1000ff4c;
          }
          if (local_14 != 0) break;
          local_14 = 1;
          puVar6 = param_5;
        }
        local_14 = 0;
LAB_1000ff4c:
      } while ((int)uStack_18 < 3);
      pbVar3 = pbVar3 + *(int *)(iStack_4 + 0x34);
      iStack_1c = iStack_1c + *(int *)(unaff_retaddr + 0x34);
      pbVar4 = pbVar4 + param_1[0xd];
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  return;
}


