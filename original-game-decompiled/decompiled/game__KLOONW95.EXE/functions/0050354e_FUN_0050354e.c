
/* ==== FUN_0050354e @ 0050354e ==== 
 * signature: undefined4 * __stdcall FUN_0050354e(int * param_1, uint param_2)
 * body: 0050354e-005035b6
 */

undefined4 * FUN_0050354e(int *param_1,uint param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  FUN_005035b7(puVar3,param_2);
  uVar1 = FUN_004a82a0();
  if ((short)uVar1 != 0) {
    sVar2 = FUN_00503542(*param_1);
    puVar3 = (undefined4 *)FUN_0050350c(param_2);
    if ((puVar3 != (undefined4 *)0x0) && (uVar1 = FUN_004a82a0(), (short)uVar1 == 0)) {
      if ((int)sVar2 <= (int)param_2) {
        param_2 = sVar2;
      }
      FID_conflict__memcpy((void *)*puVar3,*(void **)*param_1,param_2);
      FUN_0050351c((uint *)*param_1);
      *param_1 = (int)puVar3;
      return puVar3;
    }
    puVar3 = (undefined4 *)0x0;
  }
  return puVar3;
}


