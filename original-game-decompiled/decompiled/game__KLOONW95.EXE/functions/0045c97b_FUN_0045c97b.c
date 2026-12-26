
/* ==== FUN_0045c97b @ 0045c97b ==== 
 * signature: undefined4 __stdcall FUN_0045c97b(void)
 * body: 0045c97b-0045ca31
 */

undefined4 FUN_0045c97b(void)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  int local_234 [70];
  int local_11c [70];
  
  sVar3 = 1;
  if (0 < *(short *)(*(int *)*DAT_0052d490 + 8)) {
    do {
      iVar1 = sVar3 * 0x18 + -4 + *(int *)*DAT_0052d490;
      if ((*(int *)(iVar1 + 4) != 0) || (*(char *)(iVar1 + 0x14) != '\0')) {
        uVar2 = FUN_0045c8a7(sVar3,local_11c,local_234);
        if ((short)uVar2 != 0) {
          if (DAT_005334e0 == 0) {
            DAT_005334e0 = -0x2b68;
          }
          return uVar2 & 0xffffff00;
        }
        uVar2 = FUN_0045c859(sVar3,local_11c,local_234);
        if ((char)uVar2 == '\0') {
          if (DAT_005334e0 == 0) {
            DAT_005334e0 = -0x2b67;
          }
          return uVar2 & 0xffffff00;
        }
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 <= *(short *)(*(int *)*DAT_0052d490 + 8));
  }
  return CONCAT31((int3)((uint)DAT_0052d490 >> 8),1);
}


