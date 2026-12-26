
/* ==== FUN_00428c60 @ 00428c60 ==== 
 * signature: undefined4 __stdcall FUN_00428c60(short param_1)
 * body: 00428c60-00428c87
 */

undefined4 FUN_00428c60(short param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = param_1 + -1;
  if ((sVar1 < 0) || (DAT_00527768 <= sVar1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = **(undefined4 **)(*DAT_0052776c + sVar1 * 4);
  }
  return uVar2;
}


