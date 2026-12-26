
/* ==== FUN_00479127 @ 00479127 ==== 
 * signature: undefined __stdcall FUN_00479127(int * param_1, int * param_2)
 * body: 00479127-00479189
 */

void FUN_00479127(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int local_c;
  undefined4 local_8;
  
  local_c = *(int *)(*param_1 + 0x14);
  local_8 = *(undefined4 *)(*param_1 + 0x18);
  uVar1 = FUN_00481866(&local_c,param_2 + 1);
  if ((char)uVar1 == '\0') {
    param_2[1] = 0;
  }
  local_c = *(int *)(*param_1 + 0x1c);
  local_8 = *(undefined4 *)(*param_1 + 0x20);
  uVar1 = FUN_00481866(&local_c,param_2);
  if ((char)uVar1 == '\0') {
    *param_2 = 0;
  }
  return;
}


