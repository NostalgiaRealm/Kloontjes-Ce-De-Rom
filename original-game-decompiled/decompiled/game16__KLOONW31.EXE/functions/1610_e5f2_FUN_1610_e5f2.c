
/* ==== FUN_1610_e5f2 @ 1610:e5f2 ==== 
 * signature: undefined4 __stdcall16far FUN_1610_e5f2(uint param_1, int param_2, int * param_3, int param_4)
 * body: 1610:e5f2-1610:e653
 */

undefined4 __stdcall16far FUN_1610_e5f2(uint param_1,int param_2,int *param_3,int param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  if (((param_3 == (int *)0x0) && (param_4 == 0)) ||
     ((param_2 < 1 && ((param_2 < 0 || (param_1 < 3)))))) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    puVar3 = (undefined2 *)FUN_1618_1e92(param_1,param_2,(int *)CONCAT22(param_4,param_3));
    uVar1 = *puVar3;
    uVar2 = ((undefined2 *)puVar3)[1];
  }
  return CONCAT22(uVar2,uVar1);
}


