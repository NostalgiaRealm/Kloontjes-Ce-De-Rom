
/* ==== FUN_1610_43c4 @ 1610:43c4 ==== 
 * signature: undefined1 __stdcall16far FUN_1610_43c4(ulong param_1)
 * body: 1610:43c4-1610:43de;1610:43e0-1610:4408
 */

undefined1 __stdcall16far FUN_1610_43c4(ulong param_1)

{
  int iVar1;
  int in_DX;
  
  if (((param_1 & 0x8000) == 0) || ((param_1 & 0x80000000) == 0)) {
    iVar1 = FUN_1010_0052(param_1);
    if ((in_DX == 0 && iVar1 == 0) || (*(char *)(iVar1 + 0xe) != '\x0e')) {
      return 0;
    }
    param_1._2_1_ = *(undefined1 *)(iVar1 + 0x31);
  }
  else {
  }
  return param_1._2_1_;
}


