
/* ==== FUN_1610_caf5 @ 1610:caf5 ==== 
 * signature: undefined4 __stdcall16far FUN_1610_caf5(int * param_1, int param_2)
 * body: 1610:caf5-1610:cb3d
 */

undefined4 __stdcall16far FUN_1610_caf5(int *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  if ((param_1 == (int *)0x0) && (param_2 == 0)) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    puVar3 = (undefined2 *)FUN_1618_1e92(1,0,(int *)CONCAT22(param_2,param_1));
    uVar1 = *puVar3;
    uVar2 = ((undefined2 *)puVar3)[1];
  }
  return CONCAT22(uVar2,uVar1);
}


