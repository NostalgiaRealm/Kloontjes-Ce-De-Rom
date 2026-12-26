
/* ==== FUN_004dbf5c @ 004dbf5c ==== 
 * signature: undefined __stdcall FUN_004dbf5c(uint param_1)
 * body: 004dbf5c-004dbfef
 */

void FUN_004dbf5c(uint param_1)

{
  byte *pbVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint local_14;
  undefined2 uStack_10;
  uint local_c;
  undefined2 uStack_8;
  
  if (*(int *)(DAT_005365d0 + 0x5c) != 0) {
    FUN_004d4dd1(0xf,4);
    FUN_004d4f85();
    FUN_004d4e62();
  }
  uVar3 = FUN_004dbef5(param_1,&local_14,&local_c);
  if ((short)uVar3 != -1) {
    *(uint *)(DAT_005365d0 + 0x54) = param_1;
    pbVar1 = DAT_0052adb4 + 0xfc;
    *(uint *)(DAT_0052adb4 + 0xf8) = local_c;
    *(undefined2 *)pbVar1 = uStack_8;
    uVar4 = FUN_004dbe2b((ushort *)&local_c);
    *(uint *)(DAT_0052adb4 + 0x11e) = uVar4;
    if ((*DAT_0052adb4 & 2) != 0) {
      puVar2 = (undefined2 *)(DAT_005365d0 + 0x2e);
      *(uint *)(DAT_005365d0 + 0x2a) = local_14;
      *puVar2 = uStack_10;
    }
  }
  return;
}


