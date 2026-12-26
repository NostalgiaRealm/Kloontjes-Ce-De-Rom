
/* ==== FUN_0046f346 @ 0046f346 ==== 
 * signature: undefined __stdcall FUN_0046f346(short param_1, short param_2)
 * body: 0046f346-0046f464
 */

void FUN_0046f346(short param_1,short param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined2 uVar5;
  ushort uVar6;
  undefined4 uVar7;
  undefined4 unaff_EBP;
  short sVar8;
  int local_10;
  uint *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar1 = *(undefined2 *)(DAT_005348ea + 0x16);
  iVar2 = *(int *)(DAT_005348ea + 8);
  bVar4 = FUN_004706d1(DAT_005348ea);
  if (!bVar4) {
    while (DAT_005348e8 == 0) {
      FUN_00470e47((byte *)&local_10,&local_6);
      uVar5 = FUN_0046f320(param_1,local_6);
      if ((char)uVar5 == '\0') {
        if (param_1 == 0x3b) {
          if (0x3e < local_6) {
            if ((local_6 < 0x41) || (local_6 == 0x8d)) break;
            if (local_6 == 0xde) {
              iVar3 = *DAT_005348f0;
              uVar7 = FUN_0046d959(DAT_00534904,*(short *)(iVar3 + 0x3c),'\x01');
              *(short *)(iVar3 + 0x3c) = (short)uVar7;
            }
          }
        }
        else {
          FUN_004825f0(local_10,local_c);
        }
      }
      else {
        FUN_00470e33((byte *)&local_10);
        if ((local_10 != 8) || ((int)local_c < 0x2b)) {
          FUN_00470db9(2);
          FUN_004825f0(local_10,local_c);
          return;
        }
        sVar8 = param_2;
        uVar6 = FUN_00481e0c((ushort)local_c);
        FUN_0046ddb0(uVar6,sVar8);
        param_2 = param_2 + 1;
      }
      FUN_004707eb(DAT_005348ea);
      bVar4 = FUN_004706d1(DAT_005348ea);
      if (bVar4) break;
    }
  }
  FUN_004706a8(DAT_005348ea,iVar2);
  *(undefined2 *)(DAT_005348ea + 0x16) = uVar1;
  return;
}


