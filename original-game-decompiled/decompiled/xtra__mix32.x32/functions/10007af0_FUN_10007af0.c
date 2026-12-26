
/* ==== FUN_10007af0 @ 10007af0 ==== 
 * signature: int __stdcall FUN_10007af0(LPCSTR param_1)
 * body: 10007af0-10007b4b
 */

int FUN_10007af0(LPCSTR param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_10007100(param_1);
  if (uVar1 == 0x80040006) {
    return -0x7ffbfffa;
  }
  uVar1 = FUN_10007370(param_1);
  iVar3 = 0;
  if (uVar1 == 0) {
    iVar2 = FUN_10007300(param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else {
    iVar2 = FUN_10007130(param_1);
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}


