
/* ==== FUN_10007030 @ 10007030 ==== 
 * signature: undefined4 __stdcall FUN_10007030(int param_1, char * param_2, size_t param_3, uint * param_4)
 * body: 10007030-100070a8
 */

undefined4 FUN_10007030(int param_1,char *param_2,size_t param_3,uint *param_4)

{
  int iVar1;
  char *_Source;
  size_t local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  local_4 = param_3;
  if (param_2 != (char *)0x0) {
    if (*(int *)(iVar1 + 0x24) == 0) {
      *param_2 = '\0';
      thunk_FUN_100021c0(*(undefined4 *)(iVar1 + 8),param_2,(PLONG)&local_4);
    }
    else {
      _Source = (char *)(**(code **)(**(int **)(iVar1 + 0x2c) + 0x20))
                                  (*(int **)(iVar1 + 0x2c),*(int *)(iVar1 + 0x24));
      _strncpy(param_2,_Source,param_3);
      (**(code **)(**(int **)(iVar1 + 0x2c) + 0x24))
                (*(int **)(iVar1 + 0x2c),*(undefined4 *)(iVar1 + 0x24));
    }
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = (uint)*(byte *)(*(int *)(param_1 + 4) + 0x28);
  }
  return 0;
}


