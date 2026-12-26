
/* ==== FUN_10003650 @ 10003650 ==== 
 * signature: undefined4 __fastcall FUN_10003650(int param_1)
 * body: 10003650-100036fa
 */

undefined4 __fastcall FUN_10003650(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  
  *(undefined4 *)(param_1 + 0xc) = 0x100;
  uVar4 = 0;
  uVar1 = FUN_10005380(0x400);
  *(undefined4 *)(param_1 + 0x114) = uVar1;
  if (0 < *(int *)(param_1 + 0xc)) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 4;
      bVar3 = (byte)(uVar4 >> 5) & 7;
      *(byte *)(*(int *)(param_1 + 0x114) + -2 + iVar2) = (bVar3 * '\b' | bVar3) << 2 | bVar3 >> 1;
      bVar3 = (byte)(uVar4 >> 2) & 7;
      *(byte *)(*(int *)(param_1 + 0x114) + -3 + iVar2) = (bVar3 * '\b' | bVar3) << 2 | bVar3 >> 1;
      bVar3 = (byte)uVar4 & 3;
      uVar4 = uVar4 + 1;
      *(byte *)(*(int *)(param_1 + 0x114) + -4 + iVar2) =
           bVar3 | ((bVar3 * '\x04' | bVar3) << 2 | bVar3) << 2;
      *(undefined1 *)(*(int *)(param_1 + 0x114) + -1 + iVar2) = 0;
    } while ((int)uVar4 < *(int *)(param_1 + 0xc));
  }
  return 0;
}


