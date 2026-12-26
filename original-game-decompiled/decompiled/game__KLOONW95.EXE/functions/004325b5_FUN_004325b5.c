
/* ==== FUN_004325b5 @ 004325b5 ==== 
 * signature: undefined __stdcall FUN_004325b5(ushort * param_1)
 * body: 004325b5-004326c3
 */

void FUN_004325b5(ushort *param_1)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  short sVar8;
  short *psVar9;
  short local_14 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar4 = FUN_004dc388(param_1);
  if ((char)uVar4 == '\0') {
    local_c = *(undefined4 *)param_1;
    local_8 = *(undefined4 *)(param_1 + 2);
    do {
      sVar8 = 0;
      bVar2 = false;
      psVar9 = (short *)*DAT_005317f0;
      bVar3 = false;
      if (0 < DAT_005317f6) {
        do {
          bVar2 = bVar3;
          uVar5 = FUN_004de7d0((short *)&local_c,psVar9,local_14);
          if ((char)uVar5 == '\0') {
            sVar8 = sVar8 + 1;
            psVar9 = psVar9 + 4;
          }
          else {
            FUN_004dedb6((short *)&local_c,psVar9,(short *)&local_c);
            if ((int)sVar8 < DAT_005317f6 + -1) {
              iVar6 = DAT_005317f6 * 8 + *DAT_005317f0;
              uVar1 = *(undefined4 *)(iVar6 + -4);
              *(undefined4 *)psVar9 = *(undefined4 *)(iVar6 + -8);
              *(undefined4 *)(psVar9 + 2) = uVar1;
            }
            DAT_005317f6 = DAT_005317f6 + -1;
            bVar2 = true;
          }
          bVar3 = bVar2;
        } while (sVar8 < DAT_005317f6);
      }
    } while (bVar2);
    sVar8 = DAT_005317f4;
    if (DAT_005317f4 <= DAT_005317f6) {
      sVar8 = DAT_005317f4 + 0xee;
      FUN_0050386e(DAT_005317f0,(int)sVar8 << 3);
      if (DAT_0052b3c4 != 0) {
        return;
      }
    }
    DAT_005317f4 = sVar8;
    puVar7 = (undefined4 *)(DAT_005317f6 * 8 + *DAT_005317f0);
    *puVar7 = local_c;
    puVar7[1] = local_8;
    DAT_005317f6 = DAT_005317f6 + 1;
  }
  return;
}


