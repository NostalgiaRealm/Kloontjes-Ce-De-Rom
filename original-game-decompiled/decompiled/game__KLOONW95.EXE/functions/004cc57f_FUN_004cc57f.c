
/* ==== FUN_004cc57f @ 004cc57f ==== 
 * signature: uint __stdcall FUN_004cc57f(ushort param_1, short param_2)
 * body: 004cc57f-004cc5ec
 */

uint FUN_004cc57f(ushort param_1,short param_2)

{
  byte bVar1;
  uint uVar2;
  undefined1 local_5;
  
  if (param_2 == 1) {
    uVar2 = (uint)(byte)(&DAT_0052a180)[param_1 & 7];
  }
  else if (param_2 == 2) {
    uVar2 = (uint)(byte)(&DAT_0052a188)[param_1 & 3];
  }
  else if (param_2 == 4) {
    uVar2 = (uint)(byte)(&DAT_0052a18c)[param_1 & 1];
  }
  else {
    bVar1 = (byte)((ushort)param_2 >> 8);
    if ((((param_2 == 8) || (param_2 == 0x10)) || (param_2 == 0x18)) || (param_2 == 0x20)) {
      uVar2 = CONCAT31((uint3)bVar1,0xff);
    }
    else {
      uVar2 = (uint)CONCAT11(bVar1,local_5);
    }
  }
  return uVar2;
}


