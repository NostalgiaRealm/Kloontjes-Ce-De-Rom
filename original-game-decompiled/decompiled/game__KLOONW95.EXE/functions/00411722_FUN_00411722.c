
/* ==== FUN_00411722 @ 00411722 ==== 
 * signature: undefined __stdcall FUN_00411722(undefined4 * param_1)
 * body: 00411722-004117b8
 */

void FUN_00411722(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  byte local_224;
  uint local_223 [65];
  int local_11c [70];
  
  piVar1 = (int *)*param_1;
  if (piVar1[5] == 0) {
    uVar2 = FUN_00414d40(piVar1,param_1[1],local_11c);
    DAT_0052e600 = (short)uVar2;
    if (DAT_0052e600 == 0) {
      FUN_004b9500(local_11c,&local_224,0x104);
      FUN_0044e1b1(1,local_223);
      uVar3 = FUN_004115dd(param_1[1],piVar1,local_11c);
      DAT_0052e600 = (short)uVar3;
    }
    if (((DAT_0052e600 != 0) && (DAT_0052e600 != -0x6c)) && (DAT_0052e600 != -0x2b)) {
      *(byte *)(piVar1 + 3) = *(byte *)(piVar1 + 3) | 0x40;
    }
  }
  return;
}


