
/* ==== FUN_00444b6b @ 00444b6b ==== 
 * signature: undefined __stdcall FUN_00444b6b(int * param_1, int * param_2, int * param_3)
 * body: 00444b6b-00444b89
 */

void FUN_00444b6b(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 0x1a);
  *param_2 = iVar1;
  *param_3 = *(int *)(*param_1 + 0x1e) - iVar1;
  return;
}


