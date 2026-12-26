
/* ==== FUN_10005923 @ 10005923 ==== 
 * signature: undefined __cdecl FUN_10005923(int * param_1, void * param_2, size_t param_3)
 * body: 10005923-10005969
 */

void __cdecl FUN_10005923(int *param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  
  sVar1 = _fread(param_2,1,param_3,(FILE *)param_1[0x15]);
  if (sVar1 != param_3) {
    FUN_100054e0(param_1,s_Read_Error_1002f30c);
  }
  return;
}


