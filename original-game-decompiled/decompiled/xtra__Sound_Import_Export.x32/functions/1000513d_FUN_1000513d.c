
/* ==== FUN_1000513d @ 1000513d ==== 
 * signature: int __stdcall FUN_1000513d(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000513d-1000516b
 */

int FUN_1000513d(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_8 [4];
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x1c))
                    (*(int **)(param_1 + 0xc),param_2,param_3,local_8);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


