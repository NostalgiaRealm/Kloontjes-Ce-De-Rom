
/* ==== FUN_10009a10 @ 10009a10 ==== 
 * signature: undefined __stdcall FUN_10009a10(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 10009a10-10009c55
 */

void FUN_10009a10(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int unaff_retaddr;
  byte bVar8;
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
  int iStack_8;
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
  iVar2 = FUN_1002e400((int)(param_2 + 1));
  local_c = FUN_1002e3f0((int)(param_2 + 1));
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
            FUN_10032020(param_2,*pbVar3,&bStack_1d,&bStack_1e,&bStack_1f);
            iVar2 = *(int *)(iStack_8 + 4);
            iVar6 = (uint)bStack_1d + *(int *)(iVar2 + 0x74);
            if (0xfe < iVar6) {
              iVar6 = 0xff;
            }
            if (iVar6 < 0) {
              iVar6 = 0;
            }
            bStack_1d = (byte)iVar6;
            iVar6 = (uint)bStack_1e + *(int *)(iVar2 + 0x78);
            if (0xfe < iVar6) {
              iVar6 = 0xff;
            }
            if (iVar6 < 0) {
              iVar6 = 0;
            }
            bStack_1e = (byte)iVar6;
            iVar2 = (uint)bStack_1f + *(int *)(iVar2 + 0x7c);
            if (0xfe < iVar2) {
              iVar2 = 0xff;
            }
            if (iVar2 < 0) {
              iVar2 = 0;
            }
            bStack_1f = (byte)iVar2;
            if (((int)(uint)*pbVar5 < (int)param_3[6]) || (param_4 != 0xff)) {
              FUN_10032020(param_2,*pbVar4,&stack0xffffffde,&stack0xffffffdf,&bStack_20);
              if (param_4 == 0xff) {
                uVar7 = (uint)*pbVar5;
              }
              else {
                uVar7 = (int)((uint)*pbVar5 * param_4) >> 8;
              }
              bVar1 = (byte)((uint)unaff_EDI >> 0x10);
              bVar8 = (byte)((uint)unaff_EDI >> 0x18);
              bStack_1d = (char)(((uint)bStack_1d - (uint)bVar1) * uVar7 >> 8) + bVar1;
              bStack_1e = (char)(((uint)bStack_1e - (uint)bVar8) * uVar7 >> 8) + bVar8;
              bStack_1f = (char)(((uint)bStack_1f - (uint)bStack_20) * uVar7 >> 8) + bStack_20;
            }
            bVar1 = FUN_10032060(param_2,bStack_1d,bStack_1e,bStack_1f);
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


