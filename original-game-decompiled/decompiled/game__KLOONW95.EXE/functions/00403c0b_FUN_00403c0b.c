
/* ==== FUN_00403c0b @ 00403c0b ==== 
 * signature: undefined __stdcall FUN_00403c0b(undefined4 * param_1)
 * body: 00403c0b-00403cac
 */

void FUN_00403c0b(undefined4 *param_1)

{
  int *piVar1;
  uint *puVar2;
  undefined4 uVar3;
  int local_128 [70];
  int local_10;
  undefined4 local_c;
  int local_8;
  
  piVar1 = (int *)*param_1;
  local_10 = 0;
  if (*(int *)((int)piVar1 + 0x26) == 0) {
    puVar2 = FUN_004038e9();
    *(uint **)((int)piVar1 + 0x26) = puVar2;
    if (puVar2 != (uint *)0x0) {
      uVar3 = FUN_00403bb0(param_1[1],piVar1,local_128,&local_10);
      if ((char)uVar3 != '\0') {
        FUN_004039f6(local_10,local_128,*(int *)((int)piVar1 + 0x26),
                     (undefined4 *)((int)piVar1 + 0x2a),&local_c);
        if (DAT_0052e600 == 0) {
          FUN_004dd934((short *)&local_c,-local_c._2_2_,-(short)local_c);
          piVar1[6] = local_c;
          piVar1[7] = local_8;
        }
        else {
          FUN_00502f6f((undefined4 *)((int)piVar1 + 0x26));
        }
      }
    }
  }
  return;
}


