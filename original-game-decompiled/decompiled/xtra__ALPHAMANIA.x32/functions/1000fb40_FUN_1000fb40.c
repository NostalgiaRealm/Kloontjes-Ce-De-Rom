
/* ==== FUN_1000fb40 @ 1000fb40 ==== 
 * signature: undefined __stdcall FUN_1000fb40(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 1000fb40-1000fd08
 */

void FUN_1000fb40(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int unaff_retaddr;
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
  int local_14;
  int iStack_10;
  undefined4 local_c;
  int iStack_4;
  
  local_14 = 0;
  uStack_20 = (undefined1)unaff_EBX;
  uStack_1f = (undefined1)((uint)unaff_EBX >> 8);
  uStack_1e = (undefined1)((uint)unaff_EBX >> 0x10);
  uStack_1d = (undefined1)((uint)unaff_EBX >> 0x18);
  bStack_24 = (byte)unaff_ESI;
  bStack_23 = (byte)((uint)unaff_ESI >> 8);
  bStack_22 = (byte)((uint)unaff_ESI >> 0x10);
  bStack_21 = (byte)((uint)unaff_ESI >> 0x18);
  iVar2 = FUN_10006440((int)(param_2 + 1));
  local_c = FUN_10006430((int)(param_2 + 1));
  local_14 = (**(code **)*param_3)(&local_14);
  if (((((iStack_18 == 0) && (pbVar3 = (byte *)(**(code **)*param_1)(&iStack_18), iStack_1c == 0))
       && (pbVar4 = (byte *)(**(code **)*param_2)(&iStack_1c),
          CONCAT13(uStack_1d,CONCAT12(uStack_1e,CONCAT11(uStack_1f,uStack_20))) == 0)) &&
      ((iStack_1c != 0 && (pbVar3 != (byte *)0x0)))) &&
     ((pbVar4 != (byte *)0x0 && (iStack_10 = iVar2, 0 < iVar2)))) {
    do {
      if (0 < iStack_18) {
        local_14 = iStack_18;
        do {
          if ((int)param_3[7] < (int)(uint)*pbVar4) {
            bStack_21 = 0;
            bStack_22 = 0;
            bStack_23 = 0;
            if (((int)(uint)*pbVar4 < (int)param_3[6]) || (param_4 != 0xff)) {
              FUN_1001e960(param_2,*pbVar3,&stack0xffffffda,&stack0xffffffdb,&bStack_24);
              if (param_4 == 0xff) {
                uVar5 = (uint)*pbVar4;
              }
              else {
                uVar5 = (int)((uint)*pbVar4 * param_4) >> 8;
              }
              bStack_21 = (byte)((uint)unaff_EDI >> 0x10);
              bStack_21 = (char)(-(bStack_21 * uVar5) >> 8) + bStack_21;
              bStack_22 = (byte)((uint)unaff_EDI >> 0x18);
              bStack_22 = (char)(-(bStack_22 * uVar5) >> 8) + bStack_22;
              bStack_23 = (char)(-(bStack_24 * uVar5) >> 8) + bStack_24;
            }
            bVar1 = FUN_1001e9a0(param_2,bStack_21,bStack_22,bStack_23);
            *pbVar3 = bVar1;
          }
          pbVar3 = pbVar3 + *(int *)(iStack_4 + 0x2c);
          iStack_1c = iStack_1c + *(int *)(unaff_retaddr + 0x2c);
          pbVar4 = pbVar4 + param_1[0xb];
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      pbVar3 = pbVar3 + *(int *)(iStack_4 + 0x34);
      iStack_1c = iStack_1c + *(int *)(unaff_retaddr + 0x34);
      pbVar4 = pbVar4 + param_1[0xd];
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  return;
}


