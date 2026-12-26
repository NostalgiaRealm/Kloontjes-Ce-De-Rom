
/* ==== FUN_0044567b @ 0044567b ==== 
 * signature: int __stdcall FUN_0044567b(short * param_1, int * param_2, undefined4 * param_3)
 * body: 0044567b-004456d0
 */

int FUN_0044567b(short *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_44 [56];
  undefined4 local_c [2];
  
  iVar2 = FUN_0044aae6(param_1,(int)local_44);
  if (iVar2 == 0) {
    iVar1 = param_2[1];
    iVar2 = FUN_00445506(param_1,*param_2,local_c);
    if (iVar2 == 0) {
      iVar2 = FUN_00449459(local_c,iVar1,param_3);
    }
    FUN_0044abc6((int)local_44);
  }
  return iVar2;
}


