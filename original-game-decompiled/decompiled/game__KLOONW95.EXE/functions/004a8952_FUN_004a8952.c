
/* ==== FUN_004a8952 @ 004a8952 ==== 
 * signature: undefined4 __stdcall FUN_004a8952(int param_1, void * param_2, uint param_3, size_t * param_4)
 * body: 004a8952-004a8977
 */

undefined4 FUN_004a8952(int param_1,void *param_2,uint param_3,size_t *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0x80040057;
  if (param_3 < 0x21) {
    uVar1 = FUN_004a88c1(param_1,param_2,param_3,'\0',param_4);
  }
  return uVar1;
}


