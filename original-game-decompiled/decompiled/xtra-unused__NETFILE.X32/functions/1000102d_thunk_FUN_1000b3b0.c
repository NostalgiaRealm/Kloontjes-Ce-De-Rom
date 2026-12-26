
/* ==== thunk_FUN_1000b3b0 @ 1000102d ==== 
 * signature: int __stdcall thunk_FUN_1000b3b0(int * param_1, int * param_2)
 * body: 1000102d-10001031
 * thunk to: FUN_1000b3b0
 */

int thunk_FUN_1000b3b0(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = param_1[1];
  *param_2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  if (*(int *)(iVar1 + 0x2c) == 0) {
    iVar1 = -0x7ffbffb0;
  }
  else {
    iVar1 = thunk_FUN_10008190(*(undefined4 **)(iVar1 + 0x50),param_2);
    if (iVar1 == 0) {
      thunk_FUN_100081e0(*param_2,param_1);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return iVar1;
}


