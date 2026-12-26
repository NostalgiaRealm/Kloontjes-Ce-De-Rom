
/* ==== FUN_15c8_bf6e @ 15c8:bf6e ==== 
 * signature: undefined __stdcall16far FUN_15c8_bf6e(int param_1, undefined2 param_2)
 * body: 15c8:bf6e-15c8:c015
 */

void __stdcall16far FUN_15c8_bf6e(int param_1,undefined2 param_2)

{
  int iVar1;
  int *piVar2;
  long local_a;
  undefined2 local_4;
  
  if (*(long *)(param_1 + 0x8a) != 0) {
    piVar2 = (int *)FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)(param_1 + 0x8a));
    local_a = 0;
    if ((-1 < *(int *)(param_1 + 0x90)) &&
       ((0 < *(int *)(param_1 + 0x90) || (*(int *)(param_1 + 0x8e) != 0)))) {
      do {
        local_4 = (undefined2)((ulong)piVar2 >> 0x10);
        iVar1 = ((int *)piVar2)[1];
        if (iVar1 != 0 || (long *)*piVar2 != (long *)0x0) {
          FUN_1058_0774((long *)CONCAT22(iVar1,(long *)*piVar2));
        }
        piVar2 = (int *)CONCAT22(local_4,(int *)piVar2 + 2);
        local_a = local_a + 1;
      } while (local_a < *(long *)(param_1 + 0x8e));
    }
    FUN_1010_0404();
    FUN_1058_0774((long *)*(undefined4 *)(param_1 + 0x8a));
    *(undefined4 *)(param_1 + 0x8e) = 0;
    *(undefined4 *)(param_1 + 0x8a) = 0;
  }
  return;
}


