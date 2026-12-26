
/* ==== FUN_00438784 @ 00438784 ==== 
 * signature: undefined __stdcall FUN_00438784(char param_1, undefined4 param_2, short param_3, undefined4 * param_4, int param_5)
 * body: 00438784-004388a7
 */

void FUN_00438784(char param_1,undefined4 param_2,short param_3,undefined4 *param_4,int param_5)

{
  char cVar1;
  short sVar2;
  ushort *puVar3;
  short sVar4;
  undefined4 local_14 [4];
  
  sVar4 = 1;
  if (0 < param_3) {
    while (cVar1 = FUN_00437bce('\x01'), cVar1 == '\0') {
      FUN_004581af(0x40,local_14);
      cVar1 = FUN_00437bce('\x01');
      if (cVar1 != '\0') {
        return;
      }
      sVar2 = FUN_004c0c61();
      if (sVar2 != 0) {
        return;
      }
      if (param_1 == '\x01') {
        puVar3 = FUN_004c1b4a(DAT_0052e5a8,(ushort *)0x0);
        *param_4 = puVar3;
      }
      sVar2 = FUN_004c0c61();
      if (sVar2 != 0) {
        return;
      }
      FUN_004c2355((undefined2 *)*param_4,0);
      sVar2 = FUN_004c0c61();
      if ((sVar2 == 0) && (cVar1 = FUN_00437bce('\x01'), cVar1 == '\0')) {
        if (*(short *)(param_5 + 0x36) == 0x1a) {
          FUN_005038de(DAT_0052e5a4);
          FUN_0043863e(*DAT_0052e5a4,'\0');
          FUN_00503904(DAT_0052e5a4);
        }
        if (*(char *)(*DAT_0052e5a4 + 0x46) == '\x01') {
          sVar4 = param_3;
        }
      }
      FUN_004c2367();
      if (param_1 == '\x01') {
        FUN_004c1f4a((undefined *)*param_4);
        sVar2 = FUN_004c0c61();
        if (sVar2 == 0) {
          FUN_004c0cb0();
        }
      }
      sVar2 = FUN_004c0c61();
      if (sVar2 != 0) {
        return;
      }
      sVar4 = sVar4 + 1;
      if (param_3 < sVar4) {
        return;
      }
    }
  }
  return;
}


