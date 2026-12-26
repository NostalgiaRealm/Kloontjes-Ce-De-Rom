
/* ==== FUN_1000b0e0 @ 1000b0e0 ==== 
 * signature: int __stdcall FUN_1000b0e0(int param_1, void * param_2)
 * body: 1000b0e0-1000b145
 */

int FUN_1000b0e0(int param_1,void *param_2)

{
  undefined4 *puVar1;
  int local_4;
  
  local_4 = 0;
  *(void **)(*(int *)(param_1 + 4) + 0x20) = param_2;
  if (param_2 != (void *)0x0) {
    puVar1 = FUN_100220e0(param_2,&local_4);
    if (local_4 != 0) {
      return local_4;
    }
    *(undefined4 **)(*(int *)(param_1 + 4) + 0xa4) = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_100197d0((int)puVar1);
    }
    *(undefined4 **)((int)param_2 + 0x68) = puVar1;
  }
  return local_4;
}


