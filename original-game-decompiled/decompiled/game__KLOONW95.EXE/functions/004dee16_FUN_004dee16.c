
/* ==== FUN_004dee16 @ 004dee16 ==== 
 * signature: undefined1 __stdcall FUN_004dee16(uint * param_1)
 * body: 004dee16-004deeb7
 */

undefined1 FUN_004dee16(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined1 uVar5;
  
  cVar3 = (char)DAT_0052ad9c;
  uVar5 = 1;
  DAT_0052ad9c = 0;
  *DAT_0052adb4 = *DAT_0052adb4 & 0xff7f;
  iVar4 = DAT_005365d0;
  if (-1 < *(short *)(DAT_005365d0 + 6)) {
    if (DAT_0052ada0 == 0) {
      uVar2 = *(uint *)(DAT_005365d0 + 2);
      if ((((uVar2 & 0xffff0000) == 0) && (uVar2 != 0x7fff)) && ((uVar2 & 0x8000) == 0)) {
        if (cVar3 != '\0') {
          FUN_004de8e0();
        }
        FUN_004b624b(DAT_005365d0,*(uint *)(DAT_005365d0 + 2),1);
      }
      iVar4 = FUN_004b6104(DAT_005365d0,*param_1,(ushort)param_1[1],(undefined4 *)((int)param_1 + 6)
                          );
      uVar5 = (undefined1)iVar4;
    }
    else {
      puVar1 = (uint *)(DAT_005365d0 + 6);
      *(uint *)(DAT_005365d0 + 2) = *param_1;
      *puVar1 = param_1[1];
      *(uint *)(iVar4 + 10) = param_1[2];
      *(short *)(iVar4 + 0xe) = (short)param_1[3];
    }
  }
  FUN_004ddd43();
  return uVar5;
}


