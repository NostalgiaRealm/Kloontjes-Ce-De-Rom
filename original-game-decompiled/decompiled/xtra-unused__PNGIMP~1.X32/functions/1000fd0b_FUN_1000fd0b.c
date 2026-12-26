
/* ==== FUN_1000fd0b @ 1000fd0b ==== 
 * signature: void * __cdecl FUN_1000fd0b(int * param_1, void * param_2, size_t param_3, int param_4)
 * body: 1000fd0b-1000fd7d
 */

void * __cdecl FUN_1000fd0b(int *param_1,void *param_2,size_t param_3,int param_4)

{
  void *pvVar1;
  
  if ((((param_1 == (int *)0x0) || (param_4 == 0)) || (param_2 == (void *)0x0)) || (param_3 == 0)) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = _realloc(param_2,param_3);
    if (pvVar1 == (void *)0x0) {
      FUN_100054e0(param_1,s_Out_of_Memory_7_1002f8a4);
    }
  }
  return pvVar1;
}


