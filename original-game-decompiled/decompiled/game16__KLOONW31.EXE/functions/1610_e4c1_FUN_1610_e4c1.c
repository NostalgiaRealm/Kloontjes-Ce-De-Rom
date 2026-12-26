
/* ==== FUN_1610_e4c1 @ 1610:e4c1 ==== 
 * signature: undefined2 __stdcall16far FUN_1610_e4c1(uint param_1, int param_2, int * param_3, int param_4)
 * body: 1610:e4c1-1610:e538
 */

undefined2 __stdcall16far FUN_1610_e4c1(uint param_1,int param_2,int *param_3,int param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  if (((param_3 == (int *)0x0) && (param_4 == 0)) ||
     ((param_2 < 1 && ((param_2 < 0 || (param_1 < 3)))))) {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_1618_1e92(param_1,param_2,(int *)CONCAT22(param_4,param_3));
    uVar1 = *(undefined2 *)((int)uVar2 + 0x10);
  }
  return uVar1;
}


