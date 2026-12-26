
/* ==== FUN_15f8_0b42 @ 15f8:0b42 ==== 
 * signature: undefined __cdecl16far FUN_15f8_0b42(void)
 * body: 15f8:0b42-15f8:0bca;15f8:0bcc-15f8:0be6;15f8:0be8-15f8:0bf8;15f8:0bfa-15f8:0c08
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_15f8_0b42(void)

{
  long lVar1;
  int *piVar2;
  long *plVar3;
  char cVar4;
  uint local_6;
  int iStack_4;
  
  if (0 < (int)_DAT_1620_bcc2) {
    if ((_DAT_1620_bcc2 & 0x80000000) != 0) {
      FUN_15f8_5020();
      return;
    }
    piVar2 = (int *)*(undefined4 *)0xbcb2;
    plVar3 = (long *)(*(int *)0xbcba - ((int)_DAT_1620_bcc2 * 8 - *piVar2));
    lVar1 = plVar3[1];
    if (*plVar3 == 8) {
      local_6 = (uint)lVar1;
      iStack_4 = (int)((ulong)lVar1 >> 0x10);
      if (iStack_4 == 0) {
        if (local_6 == 0xa2) {
LAB_15f8_0bec:
          FUN_15f8_0b02(lVar1);
          return;
        }
        if (local_6 < 0xa3) {
          if (local_6 == 0xa0) {
            cVar4 = '\0';
          }
          else {
            if (local_6 != 0xa1) goto LAB_15f8_0b5b;
            cVar4 = '\x01';
          }
          FUN_15f8_0964(cVar4);
          return;
        }
        if (local_6 == 0xa3) {
          cVar4 = '\x01';
        }
        else {
          if (local_6 != 0xa4) {
            if (local_6 != 0x16a) goto LAB_15f8_0b5b;
            goto LAB_15f8_0bec;
          }
          cVar4 = '\0';
        }
        FUN_15f8_0a62(cVar4);
        return;
      }
    }
  }
LAB_15f8_0b5b:
  FUN_14f0_013c();
  return;
}


