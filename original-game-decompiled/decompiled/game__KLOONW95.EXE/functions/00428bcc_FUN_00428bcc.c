
/* ==== FUN_00428bcc @ 00428bcc ==== 
 * signature: uint __stdcall FUN_00428bcc(void)
 * body: 00428bcc-00428c5f
 */

uint FUN_00428bcc(void)

{
  int *piVar1;
  uint uVar2;
  short sVar3;
  uint unaff_ESI;
  byte *local_4;
  
  uVar2 = unaff_ESI & 0xffff0000;
  piVar1 = DAT_0052776c;
  if (0 < DAT_00527768) {
    do {
      piVar1 = (int *)(int)(short)uVar2;
      local_4 = (byte *)**(undefined4 **)(*DAT_0052776c + (int)piVar1 * 4);
      if ((*local_4 & 1) == 0) break;
      sVar3 = (short)uVar2 + 1;
      uVar2 = CONCAT22((short)(uVar2 >> 0x10),sVar3);
    } while (sVar3 < DAT_00527768);
  }
  sVar3 = (short)uVar2;
  if ((sVar3 == DAT_00527768) &&
     (piVar1 = (int *)FUN_004a7e79(DAT_0052776c,DAT_00527768 * 4 + 4), (char)piVar1 != '\0')) {
    DAT_00527768 = DAT_00527768 + 1;
    FUN_00428b43(sVar3 + 1);
    piVar1 = (int *)*DAT_0052776c;
    local_4 = *(byte **)piVar1[sVar3];
  }
  if (local_4 == (byte *)0x0) {
    uVar2 = (uint)piVar1 & 0xffff0000;
  }
  else {
    uVar2 = uVar2 + 1;
    *local_4 = *local_4 | 1;
  }
  return uVar2;
}


