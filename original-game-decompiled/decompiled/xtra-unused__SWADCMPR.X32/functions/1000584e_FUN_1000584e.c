
/* ==== FUN_1000584e @ 1000584e ==== 
 * signature: undefined4 __cdecl FUN_1000584e(int param_1, short * param_2, int param_3)
 * body: 1000584e-100058cc
 */

undefined4 __cdecl FUN_1000584e(int param_1,short *param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  short sVar4;
  ushort uVar5;
  
  uVar2 = FUN_100057d5(param_1);
  sVar4 = (short)(ushort)uVar2 >> 4;
  uVar5 = (ushort)uVar2 & 0xf;
  if (sVar4 == 0xf) {
    uVar1 = FUN_10005689(param_3);
    sVar4 = uVar1 + 0xf;
  }
  if (sVar4 != 0) {
    uVar3 = FUN_1000571b();
    if ((short)uVar3 == 1) {
      sVar4 = -sVar4;
    }
  }
  if (uVar5 == 0xf) {
    uVar5 = FUN_10005689(param_3);
    uVar5 = uVar5 + 0xf;
  }
  if (uVar5 != 0) {
    uVar3 = FUN_1000571b();
    if ((short)uVar3 == 1) {
      uVar5 = -uVar5;
    }
  }
  *param_2 = sVar4;
  param_2[2] = uVar5;
  return 1;
}


