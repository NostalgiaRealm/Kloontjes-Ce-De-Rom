
/* ==== FUN_10005780 @ 10005780 ==== 
 * signature: undefined4 __cdecl FUN_10005780(int param_1, short * param_2)
 * body: 10005780-100057d4
 */

undefined4 __cdecl FUN_10005780(int param_1,short *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  short sVar3;
  ushort uVar4;
  
  uVar1 = FUN_100057d5(param_1);
  sVar3 = (short)(ushort)uVar1 >> 4;
  uVar4 = (ushort)uVar1 & 0xf;
  if (sVar3 != 0) {
    uVar2 = FUN_1000571b();
    if ((short)uVar2 == 1) {
      sVar3 = -sVar3;
    }
  }
  if ((uVar1 & 0xf) != 0) {
    uVar2 = FUN_1000571b();
    if ((short)uVar2 == 1) {
      uVar4 = -uVar4;
    }
  }
  *param_2 = sVar3;
  param_2[2] = uVar4;
  return 1;
}


