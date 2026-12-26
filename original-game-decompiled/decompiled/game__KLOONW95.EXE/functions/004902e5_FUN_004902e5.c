
/* ==== FUN_004902e5 @ 004902e5 ==== 
 * signature: undefined4 __stdcall FUN_004902e5(void)
 * body: 004902e5-004903e7
 */

undefined4 FUN_004902e5(void)

{
  short sVar1;
  int *in_EAX;
  uint uVar2;
  byte local_214 [264];
  byte local_10c [264];
  
  sVar1 = DAT_00534a02;
  if (DAT_00534a02 != 0) {
    if (DAT_00534a04 == 0) {
      FUN_004b8a59(&DAT_00527088,local_10c,0x104);
    }
    else {
      FUN_00481fa7(&DAT_00534a04,local_10c);
    }
    in_EAX = DAT_005349e6;
    if ((*(byte *)(*DAT_005349e6 + 0x27) & 8) == 0) {
      if ((sVar1 != 2) && (sVar1 != 1)) {
        DAT_00534a02 = 0;
        if (DAT_005349e6 == (int *)0x0) {
          DAT_00534a02 = 0;
          return 0;
        }
        FUN_004b8a59(&DAT_00527088,local_214,0x104);
        if (sVar1 != 1) {
          FUN_004825f0(DAT_00534a04,DAT_00534a08);
          DAT_00534a04 = 0;
          uVar2 = FUN_00481725(DAT_005349e6,0x103,sVar1,local_214,-1,local_10c);
          if ((short)uVar2 == 0) {
            return uVar2 & 0xffffff00;
          }
        }
        FUN_004f392d(0x103,sVar1);
        in_EAX = (int *)FUN_00494e62();
      }
    }
    else {
      DAT_00534a02 = 0;
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


