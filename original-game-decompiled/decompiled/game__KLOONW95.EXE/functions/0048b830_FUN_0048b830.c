
/* ==== FUN_0048b830 @ 0048b830 ==== 
 * signature: undefined __stdcall FUN_0048b830(short param_1, short * param_2)
 * body: 0048b830-0048b880
 */

void FUN_0048b830(short param_1,short *param_2)

{
  int iVar1;
  int local_c;
  undefined4 local_8;
  
  iVar1 = ((int)param_1 - (int)(short)DAT_00534982) * 8 + *DAT_00534972 + DAT_0053497a;
  local_c = *(int *)(iVar1 + -8);
  local_8 = *(undefined4 *)(iVar1 + -4);
  *param_2 = 0;
  FUN_004900ce(&local_c,FUN_00492f0a,param_2,0x23);
  return;
}


