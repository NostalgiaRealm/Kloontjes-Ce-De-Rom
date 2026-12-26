
/* ==== FUN_0046c5fa @ 0046c5fa ==== 
 * signature: undefined __stdcall FUN_0046c5fa(void)
 * body: 0046c5fa-0046c72c
 */

void FUN_0046c5fa(void)

{
  char cVar1;
  short sVar3;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  undefined4 uVar2;
  
  if (DAT_005348e8 == 0) {
    local_10 = 0;
    do {
      local_14 = 0;
      FUN_0046eb0e(FUN_0046d299);
      if (DAT_005348e8 != 0) {
        return;
      }
      FUN_00471115(0x55,&local_14);
      FUN_00470e33((byte *)&local_c);
      if ((local_c != 8) || (local_8 != 0x19)) {
        sVar3 = 0xf;
        goto LAB_0046c723;
      }
      FUN_00470e33((byte *)&local_c);
      if (local_c == 0) {
        uVar2 = FUN_0046c565();
        cVar1 = (char)uVar2;
        if (DAT_005348e8 != 0) {
          return;
        }
      }
      else {
        FUN_00470e8b(&local_c);
        uVar2 = FUN_0046eeb4();
        if ((char)uVar2 == '\0') {
          sVar3 = 0x10;
          goto LAB_0046c723;
        }
        if (DAT_005348e8 != 0) {
          return;
        }
        uVar2 = FUN_0046c504();
        cVar1 = (char)uVar2;
      }
      if (cVar1 == '\0') {
        FUN_00471137(local_14);
        FUN_00471137(local_10);
        return;
      }
      FUN_00471115(0x53,&local_10);
      FUN_0046efb9();
      FUN_00471137(local_14);
      FUN_00470e33((byte *)&local_c);
      if (local_c == 0) {
        uVar2 = FUN_0046c565();
        if ((char)uVar2 == '\0') {
          FUN_00471137(local_10);
          return;
        }
        sVar3 = 0x11;
        goto LAB_0046c723;
      }
    } while ((local_c == 8) && (local_8 == 0x2f));
    FUN_00470e8b(&local_c);
    uVar2 = FUN_0046eeb4();
    if ((char)uVar2 == '\0') {
      sVar3 = 0x10;
LAB_0046c723:
      FUN_00470db9(sVar3);
    }
    else {
      FUN_00471137(local_10);
    }
  }
  return;
}


