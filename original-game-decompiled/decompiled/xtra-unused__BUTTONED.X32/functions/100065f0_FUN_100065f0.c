
/* ==== FUN_100065f0 @ 100065f0 ==== 
 * signature: undefined4 __stdcall FUN_100065f0(int param_1, int * param_2)
 * body: 100065f0-1000667a
 */

undefined4 FUN_100065f0(int param_1,int *param_2)

{
  HGLOBAL pvVar1;
  int local_28;
  int local_24;
  int local_20;
  
  pvVar1 = (HGLOBAL)FUN_100094d0((undefined4 *)(*(int *)(param_1 + 4) + 300),1);
  if (pvVar1 != (HGLOBAL)0x0) {
    FUN_10009b50(pvVar1,&local_28);
    param_2[2] = local_20 / 2;
    param_2[3] = local_24 / 2;
    *param_2 = -(local_20 / 2);
    param_2[1] = -(local_24 / 2);
    return 0;
  }
  *param_2 = -0x20;
  param_2[1] = -0x40;
  param_2[2] = 0x20;
  param_2[3] = 0x40;
  return 0;
}


