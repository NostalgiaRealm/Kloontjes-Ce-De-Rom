
/* ==== FUN_00451534 @ 00451534 ==== 
 * signature: int __stdcall FUN_00451534(int param_1, int * param_2, int * param_3)
 * body: 00451534-00451592
 */

int FUN_00451534(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int local_44 [8];
  int local_24 [8];
  
  FUN_0044b8d7(*(int *)(param_1 + 4) + 0x18,local_44);
  FUN_0044b88c(*(int *)(param_1 + 4) + 0x18,local_24);
  iVar1 = FUN_0044bb58(local_44,local_24,param_3,param_2,0,(byte *)0x0,(HRGN)0x0);
  FUN_00456721(local_44);
  FUN_00456721(local_24);
  return iVar1;
}


