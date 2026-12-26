
/* ==== FUN_004491aa @ 004491aa ==== 
 * signature: int __stdcall FUN_004491aa(short * param_1, int * param_2)
 * body: 004491aa-004491ed
 */

int FUN_004491aa(short *param_1,int *param_2)

{
  int iVar1;
  undefined1 local_40 [56];
  int local_8;
  
  iVar1 = FUN_0044aae6(param_1,(int)local_40);
  if (iVar1 == 0) {
    iVar1 = FUN_00449b4f((short)*(undefined4 *)(param_1 + 2),&local_8);
    *param_2 = local_8;
    FUN_0044abc6((int)local_40);
  }
  return iVar1;
}


