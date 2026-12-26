
/* ==== FUN_00415053 @ 00415053 ==== 
 * signature: undefined __stdcall FUN_00415053(int * param_1, short param_2, void * param_3, size_t param_4)
 * body: 00415053-00415084
 */

void FUN_00415053(int *param_1,short param_2,void *param_3,size_t param_4)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_0041502c(param_1,'\x01' - (param_4 == 0));
  if (puVar1 != (uint *)0x0) {
    DAT_0052e600 = FUN_004fb68f(puVar1,param_2,param_3,param_4);
  }
  return;
}


