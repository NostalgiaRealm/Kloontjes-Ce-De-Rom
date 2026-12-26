
/* ==== FUN_004b58ae @ 004b58ae ==== 
 * signature: short __stdcall FUN_004b58ae(uint param_1)
 * body: 004b58ae-004b5927
 */

short FUN_004b58ae(uint param_1)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    sVar3 = 0;
  }
  else if (param_1 == 0x80040058) {
    sVar3 = 0xd2;
  }
  else if (param_1 == 0x80040054) {
    sVar3 = 0xce;
  }
  else if (((param_1 & 0xffff0000) == 0) || ((int)param_1 >> 0x10 == 0xffff)) {
    sVar3 = (short)param_1;
  }
  else {
    uVar4 = (int)DAT_0052a164 >> 0x1f;
    *(uint *)(&DAT_00534db8 + (((DAT_0052a164 ^ uVar4) - uVar4 & 0xf ^ uVar4) - uVar4) * 4) =
         param_1;
    uVar1 = (ushort)DAT_0052a164;
    uVar2 = (ushort)((int)DAT_0052a164 >> 0x1f);
    DAT_0052a164 = DAT_0052a164 + 1;
    sVar3 = (((uVar1 ^ uVar2) - uVar2 & 0x1ff ^ uVar2) - uVar2) + 10000;
  }
  return sVar3;
}


