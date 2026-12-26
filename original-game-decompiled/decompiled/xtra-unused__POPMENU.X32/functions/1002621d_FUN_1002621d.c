
/* ==== FUN_1002621d @ 1002621d ==== 
 * signature: undefined4 __cdecl FUN_1002621d(short * param_1, short * param_2, short * param_3)
 * body: 1002621d-100262ed
 */

undefined4 __cdecl FUN_1002621d(short *param_1,short *param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  sVar1 = param_2[1];
  if (param_2[1] <= param_1[1]) {
    sVar1 = param_1[1];
  }
  sVar2 = *param_2;
  if (*param_2 <= *param_1) {
    sVar2 = *param_1;
  }
  local_c = CONCAT22(sVar1,sVar2);
  sVar3 = param_2[3];
  if (param_1[3] <= param_2[3]) {
    sVar3 = param_1[3];
  }
  sVar4 = param_2[2];
  if (param_1[2] <= param_2[2]) {
    sVar4 = param_1[2];
  }
  local_8 = CONCAT22(sVar3,sVar4);
  if ((sVar1 < sVar3) && (sVar2 < sVar4)) {
    local_10 = 1;
    *(undefined4 *)param_3 = local_c;
    *(undefined4 *)(param_3 + 2) = local_8;
  }
  else {
    local_10 = 0;
    FUN_10026168(param_3);
  }
  return local_10;
}


