
/* ==== FUN_00502f8e @ 00502f8e ==== 
 * signature: uint * __stdcall FUN_00502f8e(uint * param_1, void * param_2, size_t param_3)
 * body: 00502f8e-00502fda
 */

uint * FUN_00502f8e(uint *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = FUN_005038a0(param_1);
  puVar2 = FUN_0050386e(param_1,iVar1 + param_3);
  if (DAT_0052b3c4 == 0) {
    FID_conflict__memcpy((void *)(*param_1 + iVar1),param_2,param_3);
  }
  else {
    puVar2 = (uint *)0x0;
  }
  return puVar2;
}


