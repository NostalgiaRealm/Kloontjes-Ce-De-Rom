
/* ==== FUN_1448_131e @ 1448:131e ==== 
 * signature: undefined4 __stdcall16far FUN_1448_131e(undefined2 * param_1, long * param_2, long * param_3)
 * body: 1448:131e-1448:1381
 */

undefined4 __stdcall16far FUN_1448_131e(undefined2 *param_1,long *param_2,long *param_3)

{
  int iVar1;
  int local_4;
  
  iVar1 = 0;
  local_4 = 0;
  if (param_3 != (long *)0x0) {
    *param_2 = *param_3;
    *param_1 = (int)((long *)param_3)[2];
    if (*param_2 != 0) goto LAB_1448_135e;
  }
  iVar1 = 0xc1d;
  local_4 = -0x7ffc;
LAB_1448_135e:
  if (local_4 != 0 || iVar1 != 0) {
    *param_2 = 0;
    *param_1 = 0;
  }
  return CONCAT22(local_4,iVar1);
}


