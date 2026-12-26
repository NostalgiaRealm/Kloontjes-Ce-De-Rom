
/* ==== FUN_10017711 @ 10017711 ==== 
 * signature: uint __cdecl FUN_10017711(int * param_1, void * param_2, uint param_3)
 * body: 10017711-100177b5
 */

uint __cdecl FUN_10017711(int *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint local_8;
  
  local_8 = param_1[1];
  if (param_3 < local_8) {
    local_8 = param_3;
  }
  if (local_8 == 0) {
    local_8 = 0;
  }
  else {
    param_1[1] = param_1[1] - local_8;
    if (*(int *)(param_1[7] + 0x14) == 0) {
      uVar1 = FUN_10019ef0(param_1[0xc],(byte *)*param_1,local_8);
      param_1[0xc] = uVar1;
    }
    FID_conflict__memcpy(param_2,(void *)*param_1,local_8);
    *param_1 = *param_1 + local_8;
    param_1[2] = param_1[2] + local_8;
  }
  return local_8;
}


