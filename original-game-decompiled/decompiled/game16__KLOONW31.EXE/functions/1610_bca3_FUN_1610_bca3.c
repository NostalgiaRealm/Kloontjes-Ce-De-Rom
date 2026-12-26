
/* ==== FUN_1610_bca3 @ 1610:bca3 ==== 
 * signature: undefined __stdcall16far FUN_1610_bca3(int * param_1, int param_2)
 * body: 1610:bca3-1610:bd0f
 */

void __stdcall16far FUN_1610_bca3(int *param_1,int param_2)

{
  uint *puVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  
  puVar1 = (uint *)FUN_1618_1e92(0,0,(int *)CONCAT22(param_2,param_1));
  FUN_1618_0ca8(*puVar1,((uint *)puVar1)[1],0,0,(int *)CONCAT22(param_2,param_1));
  piVar3 = param_1;
  iVar4 = param_2;
  lVar2 = FUN_1610_caf5(param_1,param_2);
  FUN_1610_bfea((int)(lVar2 + 1),(uint)((ulong)(lVar2 + 1) >> 0x10),piVar3,iVar4);
  FUN_1618_139b((int *)CONCAT22(param_2,param_1));
  return;
}


