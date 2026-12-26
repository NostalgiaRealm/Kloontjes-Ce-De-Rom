
/* ==== FUN_0042dedb @ 0042dedb ==== 
 * signature: undefined __stdcall FUN_0042dedb(int param_1)
 * body: 0042dedb-0042e099
 */

void FUN_0042dedb(int param_1)

{
  ushort *puVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  bool bVar7;
  short local_8;
  short local_6;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar1 = (ushort *)(param_1 + 0x4a);
    psVar2 = (short *)(param_1 + 0x4c);
    *puVar1 = (ushort)*(byte *)(param_1 + 0x12);
    sVar3 = (short)((int)((int)*(short *)(param_1 + 0x42) +
                         ((int)*(short *)(param_1 + 0x42) >> 0x1f & 0xfU)) >> 4);
    *psVar2 = sVar3;
    if ((int)sVar3 < (short)*puVar1 * 2) {
      *psVar2 = *puVar1 * 2;
    }
    *(short *)(param_1 + 0x46) = *psVar2 % (short)*puVar1;
    *(short *)(param_1 + 0x48) = (short)*(undefined4 *)(param_1 + 0x2c) - *psVar2;
    *(undefined2 *)(param_1 + 0x38) = 0;
    *(undefined2 *)(param_1 + 0x3a) = 1;
    *(short *)(param_1 + 0x3c) = (short)((*psVar2 * 2) / (int)(short)*puVar1);
    FUN_0042c313(param_1);
    *(undefined4 *)(param_1 + 0x1c) = 1;
  }
  else {
    local_8 = 0;
    do {
      sVar3 = *(short *)(param_1 + 0x38) + *(short *)(param_1 + 0x3a);
      *(short *)(param_1 + 0x38) = sVar3;
      if (*(short *)(param_1 + 0x3c) < sVar3) {
        *(undefined4 *)(param_1 + 0x18) = 0;
        return;
      }
      sVar5 = 0;
      sVar3 = *(short *)(param_1 + 0x48);
      if ((int)sVar3 < *(int *)(param_1 + 0x34)) {
        do {
          bVar7 = sVar5 == 0;
          sVar5 = 0;
          if (bVar7) {
            sVar5 = *(short *)(param_1 + 0x4c);
          }
          if ((*(int *)(param_1 + 0x2c) <= (int)sVar3) &&
             (sVar6 = (short)*(undefined4 *)(param_1 + 0x28) + sVar5,
             (int)sVar6 < *(int *)(param_1 + 0x30))) {
            do {
              local_6 = *(short *)(param_1 + 0x4c);
              if (*(int *)(param_1 + 0x30) < (int)local_6 + (int)sVar6) {
                local_6 = (short)*(undefined4 *)(param_1 + 0x30) - sVar6;
              }
              sVar4 = *(short *)(param_1 + 0x46) + *(short *)(param_1 + 0x4a);
              if (*(int *)(param_1 + 0x34) <
                  (int)*(short *)(param_1 + 0x46) + (int)*(short *)(param_1 + 0x4a) + (int)sVar3) {
                sVar4 = (sVar4 - *(short *)(param_1 + 0x46)) +
                        (((short)*(undefined4 *)(param_1 + 0x34) - sVar3) -
                        *(short *)(param_1 + 0x4a));
              }
              FUN_0042be8e(param_1,(int)sVar6,(int)sVar3,(int)local_6,(int)sVar4,(int)sVar6,
                           (int)sVar3,0xcc0020);
              sVar6 = sVar6 + *(short *)(param_1 + 0x4c) * 2;
            } while ((int)sVar6 < *(int *)(param_1 + 0x30));
          }
          sVar3 = sVar3 + *(short *)(param_1 + 0x4c);
        } while ((int)sVar3 < *(int *)(param_1 + 0x34));
      }
      *(short *)(param_1 + 0x48) =
           *(short *)(param_1 + 0x48) + *(short *)(param_1 + 0x4a) + *(short *)(param_1 + 0x46);
      *(undefined2 *)(param_1 + 0x46) = 0;
      local_8 = local_8 + 1;
    } while (local_8 < *(short *)(param_1 + 0x40));
  }
  return;
}


