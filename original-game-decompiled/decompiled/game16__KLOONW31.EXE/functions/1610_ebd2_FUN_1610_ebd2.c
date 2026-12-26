
/* ==== FUN_1610_ebd2 @ 1610:ebd2 ==== 
 * signature: undefined4 __stdcall16far FUN_1610_ebd2(uint param_1, int param_2, int * param_3, int param_4)
 * body: 1610:ebd2-1610:ec64
 */

/* WARNING: Removing unreachable block (ram,0x1610ec2f) */

undefined4 __stdcall16far FUN_1610_ebd2(uint param_1,int param_2,int *param_3,int param_4)

{
  long lVar1;
  undefined4 uVar2;
  
  if (((param_3 == (int *)0x0) && (param_4 == 0)) ||
     ((param_2 < 1 && ((param_2 < 0 || (param_1 < 3)))))) {
    uVar2 = 0;
  }
  else {
    lVar1 = FUN_1618_1d4c(param_1,param_2,(int *)CONCAT22(param_4,param_3));
    if (lVar1 < 0x2c) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_1008_0396((uint)(lVar1 + -0x28),(uint)((ulong)(lVar1 + -0x28) >> 0x10),4,0);
    }
  }
  return uVar2;
}


