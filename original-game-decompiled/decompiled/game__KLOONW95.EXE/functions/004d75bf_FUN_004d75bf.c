
/* ==== FUN_004d75bf @ 004d75bf ==== 
 * signature: undefined __stdcall FUN_004d75bf(int * param_1, short param_2, short param_3)
 * body: 004d75bf-004d7611
 */

void FUN_004d75bf(int *param_1,short param_2,short param_3)

{
  int iVar1;
  tagRECT local_14;
  
  iVar1 = *param_1;
  if ((DAT_0052addc != *(int *)(iVar1 + 10)) && (DAT_0052ade0 != *(int *)(iVar1 + 10))) {
    FUN_004d6e52(param_1,&local_14);
    FUN_004d6ee7(param_1);
    iVar1 = *param_1;
  }
  FUN_004dd04e((short *)(iVar1 + 2),param_2,param_3);
  return;
}


