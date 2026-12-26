
/* ==== FUN_100017c0 @ 100017c0 ==== 
 * signature: undefined4 __fastcall FUN_100017c0(short * param_1)
 * body: 100017c0-100018e9
 */

undefined4 __fastcall FUN_100017c0(short *param_1)

{
  int iVar1;
  uint unaff_ESI;
  byte *pbVar2;
  undefined2 uVar3;
  byte local_20;
  byte bStack_1f;
  byte bStack_1e;
  byte bStack_1d;
  byte bStack_1c;
  byte bStack_1b;
  char cStack_1a;
  char cStack_19;
  char cStack_18;
  char cStack_17;
  undefined1 local_4 [4];
  
  pbVar2 = &local_20;
  uVar3 = 0x1a;
  iVar1 = (**(code **)(*DAT_10010310 + 0x14))(DAT_10010310,pbVar2,0x1a,local_4);
  if (iVar1 != 0) {
    return 0x80040053;
  }
  if (((((char)pbVar2 == '8') && ((char)((uint)pbVar2 >> 8) == 'B')) &&
      ((char)((uint)pbVar2 >> 0x10) == 'P')) && ((char)((uint)pbVar2 >> 0x18) == 'S')) {
    if ((short)((char)uVar3 * 0x100 + (short)(char)((ushort)uVar3 >> 8)) != 1) {
      return 0x800412c3;
    }
    *param_1 = (char)unaff_ESI * 0x100 + (short)(char)(unaff_ESI >> 8);
    *(uint *)(param_1 + 2) =
         (((unaff_ESI >> 0x10 & 0xff) * 0x100 + (unaff_ESI >> 0x18)) * 0x100 + (uint)local_20) *
         0x100 + (uint)bStack_1f;
    *(uint *)(param_1 + 4) =
         (((uint)bStack_1e * 0x100 + (uint)bStack_1d) * 0x100 + (uint)bStack_1c) * 0x100 +
         (uint)bStack_1b;
    param_1[6] = cStack_1a * 0x100 + (short)cStack_19;
    *(uint *)(param_1 + 8) = (uint)(ushort)(cStack_18 * 0x100 + (short)cStack_17);
    return 0;
  }
  return 0x800412c3;
}


