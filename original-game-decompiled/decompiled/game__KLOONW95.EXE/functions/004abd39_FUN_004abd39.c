
/* ==== FUN_004abd39 @ 004abd39 ==== 
 * signature: undefined __stdcall FUN_004abd39(int param_1, int * param_2, DWORD * param_3, int * param_4)
 * body: 004abd39-004abd90
 */

void FUN_004abd39(int param_1,int *param_2,DWORD *param_3,int *param_4)

{
  int iVar1;
  DWORD local_14;
  DWORD local_10;
  DWORD local_c;
  DWORD local_8;
  
  iVar1 = FUN_004abd91(param_1,&local_c,&local_8,&local_10,&local_14);
  if (iVar1 == 0) {
    if (param_2 != (int *)0x0) {
      *param_2 = local_8 * local_c;
    }
    if (param_3 != (DWORD *)0x0) {
      *param_3 = local_8;
    }
    if (param_4 != (int *)0x0) {
      *param_4 = local_10 * local_8 * local_c;
    }
  }
  return;
}


