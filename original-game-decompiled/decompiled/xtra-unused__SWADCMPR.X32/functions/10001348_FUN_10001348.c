
/* ==== FUN_10001348 @ 10001348 ==== 
 * signature: int __stdcall FUN_10001348(int * param_1, int * param_2, undefined2 * param_3)
 * body: 10001348-1000138e
 */

int FUN_10001348(int *param_1,int *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 local_8 [4];
  
  iVar2 = (**(code **)(*param_1 + 0x14))(param_1,param_3,2,local_8);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,2,local_8);
    uVar1 = FUN_100013b3(CONCAT22((short)((uint)iVar2 >> 0x10),*param_3));
    *param_3 = uVar1;
  }
  return iVar2;
}


