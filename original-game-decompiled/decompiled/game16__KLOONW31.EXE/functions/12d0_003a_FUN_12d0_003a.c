
/* ==== FUN_12d0_003a @ 12d0:003a ==== 
 * signature: undefined __cdecl16far FUN_12d0_003a(void)
 * body: 12d0:003a-12d0:00ee
 */

void __cdecl16far FUN_12d0_003a(void)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  
  lVar3 = FUN_12d0_0566(&UNK_15d8_53da,(undefined4 *)&DAT_1628_264c,(uint *)&UINT_1628_1628);
  if (lVar3 == 0) {
    lVar3 = FUN_12d0_0656(0,0xe9,0xa5,DAT_1628_264c);
    if (lVar3 == 0) {
      lVar3 = FUN_12d0_0656(0,0xe9,0x109,DAT_1628_264c);
      if (lVar3 == 0) {
        lVar3 = FUN_12d0_0656(0,0xe9,0x286,DAT_1628_264c);
        if (lVar3 == 0) {
          uVar4 = FUN_12d0_0656(0,0xe9,0x275,DAT_1628_264c);
          uVar2 = (uint)((ulong)uVar4 >> 0x10) | (uint)uVar4;
          if (uVar2 == 0) {
            iVar1 = FUN_12d0_015a();
            if (uVar2 == 0 && iVar1 == 0) {
              FUN_12d0_0420();
            }
          }
        }
      }
    }
  }
  return;
}


