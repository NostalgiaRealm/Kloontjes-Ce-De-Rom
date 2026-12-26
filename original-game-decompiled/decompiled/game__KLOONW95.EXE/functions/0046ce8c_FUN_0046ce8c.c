
/* ==== FUN_0046ce8c @ 0046ce8c ==== 
 * signature: undefined __stdcall FUN_0046ce8c(void)
 * body: 0046ce8c-0046d16f
 */

void FUN_0046ce8c(void)

{
  bool bVar1;
  undefined4 uVar2;
  short sVar3;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  int local_c;
  char local_6;
  char local_5;
  
  FUN_0046eb0e(FUN_0046d283);
  if (DAT_005348e8 == 0) {
    FUN_00470e33((byte *)&local_10);
    if ((local_10 == 8) && (local_c == 0x3c)) {
      local_5 = '\0';
      local_14 = 0;
      local_1c = 0;
      local_18 = 0;
      DAT_00534962 = DAT_00534962 + 1;
LAB_0046cee7:
      do {
        do {
          FUN_0046efa9();
          FUN_004707eb(DAT_005348ea);
          bVar1 = FUN_004706d1(DAT_005348ea);
          if (bVar1) {
            sVar3 = 0x2e;
            goto LAB_0046d147;
          }
          FUN_0046ef5c();
          FUN_00470e33((byte *)&local_10);
        } while (local_10 == 0);
        if (((local_10 == 8) && ((local_c == 2 || (local_c == 7)))) ||
           ((local_10 == 8 && ((local_c == 8 || (local_c == 0x20)))))) {
LAB_0046cf8f:
          FUN_00470e8b(&local_10);
          if (local_5 == '\0') {
            if (local_14 != 0) {
              FUN_00471115(0x53,&local_18);
              FUN_0046efb9();
              FUN_00471137(local_14);
              local_14 = 0;
            }
            while( true ) {
              FUN_00470ed0(100,0);
              FUN_0046eb0e(FUN_0046ce76);
              if (DAT_005348e8 != 0) {
                return;
              }
              FUN_00470e33((byte *)&local_10);
              if ((local_10 != 8) || (local_c != 1)) break;
              FUN_00470e9d();
              FUN_00471115(0x55,&local_1c);
            }
            if ((local_10 == 8) && (local_c == 6)) {
              FUN_00470e9d();
              FUN_00471115(0x55,&local_14);
              FUN_00471137(local_1c);
              local_1c = 0;
LAB_0046d09b:
              uVar2 = FUN_0046eeb4();
              if ((char)uVar2 == '\0') {
                FUN_00470db9(0x2e);
              }
              if (DAT_005348e8 != 0) break;
              goto LAB_0046cee7;
            }
            sVar3 = 0x30;
          }
          else {
            sVar3 = 0x2e;
          }
LAB_0046d147:
          FUN_00470db9(sVar3);
          break;
        }
        FUN_00470e33((byte *)&local_24);
        if (((local_24 == 8) && ((local_20 == 6 || (local_20 == 1)))) &&
           ((local_10 != 8 || (local_c != 0x24e)))) {
          local_6 = '\x01';
        }
        else {
          local_6 = '\0';
        }
        FUN_00470e8b(&local_24);
        if (local_6 != '\0') goto LAB_0046cf8f;
        if (local_10 == 8) {
          if (local_c == 0x24e) {
            if (local_5 != '\0') {
              sVar3 = 0x2e;
              goto LAB_0046d147;
            }
            FUN_00471115(0x53,&local_18);
            FUN_0046efb9();
            FUN_00471137(local_14);
            local_14 = 0;
            local_5 = '\x01';
            FUN_00470e33((byte *)&local_10);
            if ((local_10 != 8) || (local_c != 6)) {
              FUN_00470e8b(&local_10);
            }
            goto LAB_0046d09b;
          }
          if (local_c != 0x43) goto LAB_0046d0c9;
          FUN_00470e33((byte *)&local_10);
          if ((local_10 != 8) || (local_c != 0x23b)) {
            sVar3 = 0x2e;
            goto LAB_0046d147;
          }
          FUN_00471137(local_14);
          FUN_00471137(local_18);
          FUN_00470ed0(0x65,1);
          break;
        }
LAB_0046d0c9:
        if ((local_14 == 0) && (local_5 == '\0')) {
          sVar3 = 0x2f;
          goto LAB_0046d147;
        }
        FUN_00470e8b(&local_10);
        uVar2 = FUN_0046eeb4();
        if ((char)uVar2 == '\0') {
          FUN_00470db9(0x2e);
        }
      } while (DAT_005348e8 == 0);
      DAT_00534962 = DAT_00534962 + -1;
    }
    else {
      FUN_00470e8b(&local_10);
      FUN_0046eea2(0x23b,1);
    }
  }
  return;
}


