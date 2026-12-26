
/* ==== thunk_FUN_10007260 @ 100011fe ==== 
 * signature: int __stdcall thunk_FUN_10007260(int param_1)
 * body: 100011fe-10001202
 * thunk to: FUN_10007260
 */

int thunk_FUN_10007260(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puStack_4;
  
  iVar1 = thunk_FUN_100071b0(param_1,&puStack_4);
  if (iVar1 == 0) {
    piVar2 = (int *)(param_1 + 0x34);
    iVar1 = (**(code **)*puStack_4)(puStack_4,&DAT_100136d0);
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return iVar1;
}


