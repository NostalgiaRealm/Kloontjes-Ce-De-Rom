
/* ==== FUN_100058cd @ 100058cd ==== 
 * signature: undefined4 __cdecl FUN_100058cd(int param_1, ushort * param_2)
 * body: 100058cd-1000596c
 */

undefined4 __cdecl FUN_100058cd(int param_1,ushort *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  
  uVar1 = FUN_100057d5(param_1);
  uVar6 = (ushort)uVar1;
  uVar3 = (uVar6 & 8) >> 3;
  uVar4 = (uVar6 & 4) >> 2;
  uVar5 = (uVar6 & 2) >> 1;
  uVar6 = uVar6 & 1;
  if ((uVar1 & 8) != 0) {
    uVar2 = FUN_1000571b();
    if ((short)uVar2 == 1) {
      uVar3 = -uVar3;
    }
  }
  if ((uVar1 & 4) != 0) {
    uVar2 = FUN_1000571b();
    if ((short)uVar2 == 1) {
      uVar4 = -uVar4;
    }
  }
  if ((uVar1 & 2) != 0) {
    uVar2 = FUN_1000571b();
    if ((short)uVar2 == 1) {
      uVar5 = -uVar5;
    }
  }
  if ((uVar1 & 1) != 0) {
    uVar2 = FUN_1000571b();
    if ((short)uVar2 == 1) {
      uVar6 = -uVar6;
    }
  }
  *param_2 = uVar3;
  param_2[2] = uVar4;
  param_2[4] = uVar5;
  param_2[6] = uVar6;
  return 1;
}


