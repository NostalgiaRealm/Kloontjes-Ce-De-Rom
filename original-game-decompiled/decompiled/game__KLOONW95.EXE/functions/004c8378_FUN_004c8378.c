
/* ==== FUN_004c8378 @ 004c8378 ==== 
 * signature: undefined4 __stdcall FUN_004c8378(int * param_1)
 * body: 004c8378-004c8443
 */

undefined4 FUN_004c8378(int *param_1)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  short sVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *local_18;
  undefined4 local_14;
  int local_10 [2];
  short local_8;
  short local_6;
  
  local_14 = 0;
  iVar1 = *param_1;
  if ((*(int *)(iVar1 + 0xe) != 0) || (*(int *)(iVar1 + 0x12) != 0)) {
    FUN_004c71d5(iVar1,local_10,(int *)&local_18);
    sVar4 = (short)*(ushort *)(local_10[0] + 4) >> 3;
    uVar2 = FUN_004cc698(*(ushort *)(local_10[0] + 4),1);
    bVar3 = ~(('\x01' << (((char)sVar4 * '\b' + '\b') - *(char *)(local_10[0] + 4) & 0x1fU)) - 1U);
    local_6 = 0;
    if (0 < *(int *)(local_10[0] + 8)) {
      do {
        local_8 = 0;
        pbVar5 = local_18;
        pbVar6 = local_18;
        if (0 < sVar4) {
          do {
            pbVar6 = pbVar5 + 1;
            if (*pbVar5 != 0xff) {
              return local_14;
            }
            local_8 = local_8 + 1;
            pbVar5 = pbVar6;
          } while (local_8 < sVar4);
        }
        if ((bVar3 != 0) && ((*pbVar6 & bVar3) != bVar3)) {
          return local_14;
        }
        local_6 = local_6 + 1;
        local_18 = local_18 + (short)uVar2;
      } while ((int)local_6 < *(int *)(local_10[0] + 8));
    }
  }
  return 1;
}


