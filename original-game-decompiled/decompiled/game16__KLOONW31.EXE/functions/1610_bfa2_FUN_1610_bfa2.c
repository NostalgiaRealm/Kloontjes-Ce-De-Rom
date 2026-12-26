
/* ==== FUN_1610_bfa2 @ 1610:bfa2 ==== 
 * signature: undefined4 __stdcall16far FUN_1610_bfa2(int * param_1, int param_2)
 * body: 1610:bfa2-1610:bfe9
 */

undefined4 __stdcall16far FUN_1610_bfa2(int *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  if ((param_1 == (int *)0x0) && (param_2 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar3 = 0;
    uVar2 = 4;
    uVar1 = FUN_1618_1d4c(1,0,(int *)CONCAT22(param_2,param_1));
    uVar1 = FUN_1008_0396((uint)uVar1,(uint)((ulong)uVar1 >> 0x10),uVar2,uVar3);
  }
  return uVar1;
}


