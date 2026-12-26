
/* ==== FUN_004abb85 @ 004abb85 ==== 
 * signature: undefined4 __stdcall FUN_004abb85(int param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 004abb85-004abbf0
 */

undefined4 FUN_004abb85(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  uchar *puVar1;
  int iVar2;
  undefined4 uVar3;
  int local_30 [6];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = *(uchar **)(*(int *)(param_1 + 4) + 0x124);
  iVar2 = __stat(puVar1,local_30);
  if (iVar2 == 0) {
    if (param_3 != (undefined4 *)0x0) {
      local_14 = *param_3;
    }
    if (param_4 != (undefined4 *)0x0) {
      local_18 = *param_4;
    }
    local_c = local_18;
    local_8 = local_14;
    iVar2 = FID_conflict___utime((char *)puVar1,(time_t *)&local_c);
    if (iVar2 == 0) {
      return 0;
    }
  }
  uVar3 = FUN_004ab915();
  return uVar3;
}


