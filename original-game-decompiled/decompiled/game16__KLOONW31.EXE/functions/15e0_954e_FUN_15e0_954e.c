
/* ==== FUN_15e0_954e @ 15e0:954e ==== 
 * signature: undefined2 __stdcall16far FUN_15e0_954e(uint param_1, uint param_2)
 * body: 15e0:954e-15e0:957a;15e0:957c-15e0:959c
 */

int __stdcall16far FUN_15e0_954e(uint param_1,uint param_2)

{
  char extraout_AL;
  byte extraout_AH;
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_15d0_1dd0(CONCAT22(param_2,param_1));
  FUN_1398_02d8(uVar3);
  if (extraout_AL == '\0') {
    *(undefined2 *)0x4656 = 0xffc3;
    bVar2 = extraout_AH;
  }
  else {
    iVar1 = FUN_15d0_2928(param_1,param_2);
    bVar2 = (byte)((uint)iVar1 >> 8);
    if ((char)iVar1 == '\0') {
      return CONCAT11(bVar2,1);
    }
    *(undefined2 *)0x4656 = 0x1f;
  }
  return (uint)bVar2 << 8;
}


