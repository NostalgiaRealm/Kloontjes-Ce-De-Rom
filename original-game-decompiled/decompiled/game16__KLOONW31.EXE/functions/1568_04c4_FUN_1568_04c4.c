
/* ==== FUN_1568_04c4 @ 1568:04c4 ==== 
 * signature: undefined __stdcall16far FUN_1568_04c4(byte * param_1, undefined4 * param_2)
 * body: 1568:04c4-1568:0520;1568:0522-1568:052e
 */

void __stdcall16far FUN_1568_04c4(byte *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined2 unaff_SS;
  byte local_10e [262];
  int local_8;
  undefined4 local_6;
  
  iVar3 = 1;
  local_6 = *(undefined4 *)((int)*param_2 + 4);
  iVar2 = FUN_1568_005e();
  local_8 = iVar2;
  if (0 < iVar2) {
    do {
      FUN_1568_01e0((char *)CONCAT22(unaff_SS,local_10e),iVar3);
      FUN_15d0_a0b8((byte *)CONCAT22(unaff_SS,local_10e));
      bVar1 = FUN_1188_017c(local_10e,unaff_SS,(byte *)param_1,(int)((ulong)param_1 >> 0x10));
      if ((int)CONCAT31(extraout_var,bVar1) == 0) {
        return;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= iVar2);
  }
  return;
}


