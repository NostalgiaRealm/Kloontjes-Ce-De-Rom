
/* ==== FUN_004a4c4a @ 004a4c4a ==== 
 * signature: undefined __stdcall FUN_004a4c4a(void)
 * body: 004a4c4a-004a4d98
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a4c4a(void)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  
  _DAT_005318f4 = DAT_005318f6;
  DAT_005318f6 = (ushort)DAT_00531904 & 0xff;
  DAT_005318de = DAT_00531908;
  DAT_005318f8 = (ushort)((uint)DAT_00531904 >> 8) & 0xff;
  uVar1 = FUN_004e8449(0x16);
  DAT_005318f2 = (undefined2)uVar1;
  DAT_0052e588 = DAT_00529a00;
  if (DAT_00529a00 == 0) {
    DAT_0052e588 = FUN_004fd7e9();
  }
  if ((DAT_00531911 & 1) == 0) {
    if ((*(char *)(DAT_0052d490 + 0x7e9) == '\0') && (DAT_005318f6 == 0x1b)) {
      *(undefined1 *)(DAT_0052d490 + 0x7e3) = 1;
      return;
    }
  }
  else {
    if (*(char *)(DAT_0052d490 + 0x7e9) == '\0') {
      if (((DAT_005318f6 == 0x2e) || (DAT_005318f6 == 0x51)) || (DAT_005318f6 == 0x71)) {
        *(undefined1 *)(DAT_0052d490 + 0x7e3) = 1;
        if (DAT_005318f6 == 0x2e) {
          return;
        }
        *(undefined1 *)(DAT_0052d490 + 0x7e2) = 1;
        return;
      }
      if ((DAT_005318f6 == 0x60) || (DAT_005318f6 == 0x7e)) {
        FUN_004ea80a(DAT_0052e5e2 == '\0');
        return;
      }
    }
    if (*(int *)(DAT_0052d490 + 0xa6) != 0) {
      iVar2 = FUN_004aa251((byte)DAT_005318f6);
      sVar3 = (short)((uint)iVar2 >> 0x10);
      if (sVar3 < 0x6000) {
        return;
      }
      FUN_004a9ec7(0);
      FUN_004f503a(sVar3,(short)iVar2);
      return;
    }
  }
  FUN_004a4ba2();
  return;
}


