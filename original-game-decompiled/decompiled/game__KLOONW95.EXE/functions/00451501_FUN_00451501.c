
/* ==== FUN_00451501 @ 00451501 ==== 
 * signature: undefined __stdcall FUN_00451501(int param_1, int * param_2, int * param_3)
 * body: 00451501-00451533
 */

void FUN_00451501(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 local_10 [3];
  
  iVar1 = FUN_0044567b((short *)(*(int *)(param_1 + 4) + 0x18),param_2,local_10);
  if (iVar1 == 0) {
    FUN_00451482(local_10,param_3);
  }
  return;
}


