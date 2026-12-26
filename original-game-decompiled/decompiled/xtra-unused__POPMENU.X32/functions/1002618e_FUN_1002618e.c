
/* ==== FUN_1002618e @ 1002618e ==== 
 * signature: undefined __cdecl FUN_1002618e(short * param_1, short * param_2, undefined4 * param_3)
 * body: 1002618e-1002621c
 */

void __cdecl FUN_1002618e(short *param_1,short *param_2,undefined4 *param_3)

{
  short sVar1;
  short sVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  sVar1 = param_2[1];
  if (param_1[1] <= param_2[1]) {
    sVar1 = param_1[1];
  }
  sVar2 = *param_2;
  if (*param_1 <= *param_2) {
    sVar2 = *param_1;
  }
  local_c = CONCAT22(sVar1,sVar2);
  sVar1 = param_2[3];
  if (param_2[3] <= param_1[3]) {
    sVar1 = param_1[3];
  }
  sVar2 = param_2[2];
  if (param_2[2] <= param_1[2]) {
    sVar2 = param_1[2];
  }
  local_8 = CONCAT22(sVar1,sVar2);
  *param_3 = local_c;
  param_3[1] = local_8;
  return;
}


