
/* ==== FUN_1000adc0 @ 1000adc0 ==== 
 * signature: int __cdecl FUN_1000adc0(undefined4 * param_1, ushort * param_2, float * param_3)
 * body: 1000adc0-1000ae63
 */

int __cdecl FUN_1000adc0(undefined4 *param_1,ushort *param_2,float *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int local_8;
  
  uVar4 = 0;
  local_8 = 0;
  puVar1 = (undefined4 *)
           FUN_10009a50(param_1,*(int *)(&DAT_10020ea8 + (uint)param_2[1] * 4) *
                                *(int *)(param_2 + 2));
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_1000a800(param_1,param_2,puVar1);
    if ((uVar2 != 0) && (*(int *)(param_2 + 2) != 0)) {
      puVar3 = puVar1 + 1;
      do {
        local_8 = FUN_1000a9b0(param_1,param_2,puVar3[-1],*puVar3,param_3);
        if (local_8 == 0) break;
        puVar3 = puVar3 + 2;
        param_3 = param_3 + 1;
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_2 + 2));
    }
    FUN_100097b0(puVar1);
  }
  return local_8;
}


