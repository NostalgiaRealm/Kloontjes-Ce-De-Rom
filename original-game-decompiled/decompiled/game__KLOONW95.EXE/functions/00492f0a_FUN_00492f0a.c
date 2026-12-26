
/* ==== FUN_00492f0a @ 00492f0a ==== 
 * signature: undefined __stdcall FUN_00492f0a(byte * param_1, short * param_2)
 * body: 00492f0a-00492f45
 */

void FUN_00492f0a(byte *param_1,short *param_2)

{
  undefined4 uVar1;
  
  if (*param_2 == 0) {
    uVar1 = FUN_004b3969(param_1);
  }
  else {
    uVar1 = FUN_0041665c(*param_2,param_1);
  }
  *(undefined4 *)param_2 = uVar1;
  if (param_2[1] == 0) {
    param_2[1] = -1;
    *param_2 = 0;
  }
  return;
}


