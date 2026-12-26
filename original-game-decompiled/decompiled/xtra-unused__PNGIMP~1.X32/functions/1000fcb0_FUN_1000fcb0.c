
/* ==== FUN_1000fcb0 @ 1000fcb0 ==== 
 * signature: void * __cdecl FUN_1000fcb0(int * param_1, size_t param_2)
 * body: 1000fcb0-1000fd0a
 */

void * __cdecl FUN_1000fcb0(int *param_1,size_t param_2)

{
  void *pvVar1;
  
  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = _malloc(param_2);
    if (pvVar1 == (void *)0x0) {
      FUN_100054e0(param_1,s_Out_of_Memory_1002f894);
    }
  }
  return pvVar1;
}


