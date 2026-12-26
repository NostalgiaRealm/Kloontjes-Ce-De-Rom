
/* ==== FUN_10002fe9 @ 10002fe9 ==== 
 * signature: size_t __cdecl FUN_10002fe9(undefined2 * param_1, uint * param_2)
 * body: 10002fe9-1000307a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

size_t __cdecl FUN_10002fe9(undefined2 *param_1,uint *param_2)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  
  sVar2 = 0;
  DAT_10020b50 = 0;
  FUN_1000321c();
  FUN_10002e72();
  if ((DAT_100110dc != 0) && (DAT_10020b10 == 3)) {
    sVar2 = FUN_100032c5(param_1);
  }
  iVar3 = (int)DAT_10020b26;
  _DAT_100110e0 = _DAT_100110e0 + (DAT_10020b26 >> 3);
  iVar1 = FUN_10003227();
  iVar3 = iVar3 - iVar1;
  if (iVar3 < 0) {
    FUN_1000328f(-iVar3);
  }
  else {
    FUN_10003253(iVar3);
  }
  if (DAT_10020b36 != 0) {
    DAT_10020b50 = DAT_10020b50 | 0x10000;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = DAT_10020b50;
  }
  return sVar2;
}


