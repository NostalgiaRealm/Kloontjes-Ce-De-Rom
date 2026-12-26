
/* ==== FUN_004f57a9 @ 004f57a9 ==== 
 * signature: bool __stdcall FUN_004f57a9(int param_1)
 * body: 004f57a9-004f58cf
 */

bool FUN_004f57a9(int param_1)

{
  undefined4 uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  short sStack_16;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  short local_8;
  bool bStack_5;
  
  bVar2 = false;
  if (*(char *)(DAT_0052d490 + 0x7df) == '\0') {
    local_10 = DAT_0053190c;
    FUN_004f5652(param_1,&local_14,&local_8,&local_c);
    if (*(char *)(local_c + 0x5f34) != '\0') {
      iVar4 = (int)local_8;
      if ((*(byte *)(iVar4 * 0x18 + 0xfbc + local_c) & 0x80) != 0) {
        uVar1 = *(undefined4 *)(local_c + 0x5142 + iVar4 * 4);
        _local_8 = CONCAT13(0 < *(short *)(local_c + 0x532e + iVar4 * 2),_local_8);
        sStack_16 = (short)((uint)uVar1 >> 0x10);
        sStack_16 = sStack_16 - local_10._2_2_;
        sVar5 = (short)uVar1 - (short)local_10;
        do {
          FUN_00458263((undefined2 *)&local_10);
          DAT_0053190c = local_10;
          local_10 = CONCAT22(local_10._2_2_ + sStack_16,(short)local_10 + sVar5);
          if (bStack_5 != false) {
            FUN_004f7e41(local_c,(short)_local_8,(short *)&local_10);
          }
          *(undefined4 *)(local_c + 0x5142 + local_8 * 4) = local_10;
          FUN_00403825(param_1);
          FUN_004f6bb8();
          if (*(char *)(DAT_0052d490 + 0x7df) != '\0') {
            return false;
          }
          FUN_004f5652(param_1,&local_14,&local_8,&local_c);
          uVar3 = FUN_0045842a();
        } while ((char)uVar3 != '\0');
        bVar2 = true;
      }
    }
    if (bVar2) {
      FUN_004f568e(local_c,(ushort)_local_8,local_14);
    }
    FUN_00403825(param_1);
  }
  return bVar2;
}


