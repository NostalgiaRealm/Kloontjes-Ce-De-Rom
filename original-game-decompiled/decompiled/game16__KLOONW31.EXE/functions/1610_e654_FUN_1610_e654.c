
/* ==== FUN_1610_e654 @ 1610:e654 ==== 
 * signature: undefined4 __stdcall16far FUN_1610_e654(uint param_1, int param_2, int * param_3, int param_4)
 * body: 1610:e654-1610:e6ce
 */

undefined4 __stdcall16far FUN_1610_e654(uint param_1,int param_2,int *param_3,int param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  if (((param_3 == (int *)0x0) && (param_4 == 0)) ||
     ((param_2 < 1 && ((param_2 < 0 || (param_1 < 3)))))) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar3 = FUN_1618_1e92(param_1,param_2,(int *)CONCAT22(param_4,param_3));
    uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
    uVar1 = *(undefined2 *)((int)uVar3 + 4);
    uVar2 = *(undefined2 *)((int)uVar3 + 6);
  }
  return CONCAT22(uVar2,uVar1);
}


