
/* ==== FUN_1000ff90 @ 1000ff90 ==== 
 * signature: undefined __stdcall FUN_1000ff90(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 1000ff90-10010180
 */

void FUN_1000ff90(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int unaff_retaddr;
  byte bVar7;
  byte bStack_20;
  byte bStack_1f;
  byte bStack_1e;
  byte bStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  int iStack_18;
  int iStack_14;
  int local_10;
  undefined4 local_c;
  int iStack_4;
  
  local_10 = 0;
  uStack_1c = (undefined1)unaff_EBX;
  uStack_1b = (undefined1)((uint)unaff_EBX >> 8);
  uStack_1a = (undefined1)((uint)unaff_EBX >> 0x10);
  uStack_19 = (undefined1)((uint)unaff_EBX >> 0x18);
  bStack_20 = (byte)unaff_ESI;
  bStack_1f = (byte)((uint)unaff_ESI >> 8);
  bStack_1e = (byte)((uint)unaff_ESI >> 0x10);
  bStack_1d = (byte)((uint)unaff_ESI >> 0x18);
  iVar2 = FUN_10006440((int)(param_2 + 1));
  local_c = FUN_10006430((int)(param_2 + 1));
  pbVar3 = (byte *)(**(code **)*param_3)(&local_10);
  if (((((iStack_14 == 0) && (pbVar4 = (byte *)(**(code **)*param_1)(&iStack_14), iStack_18 == 0))
       && (pbVar5 = (byte *)(**(code **)*param_2)(&iStack_18),
          CONCAT13(uStack_19,CONCAT12(uStack_1a,CONCAT11(uStack_1b,uStack_1c))) == 0)) &&
      ((pbVar3 != (byte *)0x0 && (pbVar4 != (byte *)0x0)))) &&
     ((pbVar5 != (byte *)0x0 && (local_10 = iVar2, 0 < iVar2)))) {
    do {
      if (0 < iStack_18) {
        iStack_14 = iStack_18;
        do {
          if ((int)param_3[7] < (int)(uint)*pbVar5) {
            FUN_1001e960(param_2,*pbVar3,&bStack_1d,&bStack_1e,&bStack_1f);
            bStack_1d = 0;
            bStack_1e = 0;
            bStack_1f = 0;
            if (((int)(uint)*pbVar5 < (int)param_3[6]) || (param_4 != 0xff)) {
              FUN_1001e960(param_2,*pbVar4,&stack0xffffffde,&stack0xffffffdf,&bStack_20);
              if (param_4 == 0xff) {
                uVar6 = (uint)*pbVar5;
              }
              else {
                uVar6 = (int)((uint)*pbVar5 * param_4) >> 8;
              }
              bVar1 = (byte)((uint)unaff_EDI >> 0x10);
              bVar7 = (byte)((uint)unaff_EDI >> 0x18);
              bStack_1d = (char)(((uint)bStack_1d - (uint)bVar1) * uVar6 >> 8) + bVar1;
              bStack_1e = (char)(((uint)bStack_1e - (uint)bVar7) * uVar6 >> 8) + bVar7;
              bStack_1f = (char)(((uint)bStack_1f - (uint)bStack_20) * uVar6 >> 8) + bStack_20;
            }
            bVar1 = FUN_1001e9a0(param_2,bStack_1d,bStack_1e,bStack_1f);
            *pbVar4 = bVar1;
          }
          pbVar3 = pbVar3 + *(int *)(unaff_retaddr + 0x2c);
          pbVar4 = pbVar4 + *(int *)(iStack_4 + 0x2c);
          pbVar5 = pbVar5 + param_1[0xb];
          iStack_14 = iStack_14 + -1;
        } while (iStack_14 != 0);
      }
      pbVar3 = pbVar3 + *(int *)(unaff_retaddr + 0x34);
      pbVar4 = pbVar4 + *(int *)(iStack_4 + 0x34);
      pbVar5 = pbVar5 + param_1[0xd];
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  return;
}


