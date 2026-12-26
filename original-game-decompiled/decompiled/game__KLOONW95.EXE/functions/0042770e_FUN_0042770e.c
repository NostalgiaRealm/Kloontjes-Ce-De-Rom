
/* ==== FUN_0042770e @ 0042770e ==== 
 * signature: undefined4 __stdcall FUN_0042770e(int * param_1, int param_2, int * param_3)
 * body: 0042770e-00427746
 */

uint FUN_0042770e(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = *param_1;
  while( true ) {
    if (iVar1 == 0) {
      *param_3 = 0;
      return (uint)param_3 & 0xffffff00;
    }
    param_1 = param_1 + 1;
    if (param_2 == iVar1) break;
    iVar2 = iVar2 + 1;
    iVar1 = *param_1;
  }
  *param_3 = iVar2;
  return CONCAT31((int3)((uint)param_3 >> 8),1);
}


