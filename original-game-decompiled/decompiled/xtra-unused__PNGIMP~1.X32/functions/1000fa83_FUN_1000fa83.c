
/* ==== FUN_1000fa83 @ 1000fa83 ==== 
 * signature: undefined __cdecl FUN_1000fa83(int * param_1, void * param_2, size_t param_3)
 * body: 1000fa83-1000fac9
 */

void __cdecl FUN_1000fa83(int *param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  
  sVar1 = _fwrite(param_2,1,param_3,(FILE *)param_1[0x15]);
  if (sVar1 != param_3) {
    FUN_100054e0(param_1,s_Write_Error_1002f878);
  }
  return;
}


