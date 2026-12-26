
/* ==== FUN_100020b8 @ 100020b8 ==== 
 * signature: undefined4 __stdcall FUN_100020b8(int * param_1)
 * body: 100020b8-100020f8
 */

undefined4 FUN_100020b8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *local_8;
  
  uVar2 = 0;
  iVar1 = FUN_10001070(param_1,&DAT_10014890,&DAT_10014520,&local_8);
  if (iVar1 != 0) {
    uVar2 = FUN_100020f9(local_8);
    (**(code **)(*local_8 + 8))(local_8);
  }
  return uVar2;
}


