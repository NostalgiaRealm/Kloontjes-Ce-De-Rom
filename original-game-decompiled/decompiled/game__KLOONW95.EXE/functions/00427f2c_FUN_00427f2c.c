
/* ==== FUN_00427f2c @ 00427f2c ==== 
 * signature: int __stdcall FUN_00427f2c(int param_1, void * param_2, size_t param_3, size_t * param_4)
 * body: 00427f2c-00427f8a
 */

int FUN_00427f2c(int param_1,void *param_2,size_t param_3,size_t *param_4)

{
  short sVar1;
  int iVar2;
  size_t local_8;
  
  local_8 = param_3;
  if (*(char *)(param_1 + 0x14) == '\0') {
    iVar2 = -0x7ffbffb0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x16);
    if (iVar2 == 0) {
      sVar1 = FUN_00426586(*(int *)(param_1 + 8),param_2,&local_8);
      iVar2 = (int)sVar1;
      if (iVar2 == 0) {
        sVar1 = FUN_004265f4(*(int *)(param_1 + 8),*(size_t *)(param_1 + 0x10));
        iVar2 = (int)sVar1;
      }
      if (param_4 != (size_t *)0x0) {
        *param_4 = local_8;
      }
      *(int *)(param_1 + 0x16) = iVar2;
    }
  }
  return iVar2;
}


