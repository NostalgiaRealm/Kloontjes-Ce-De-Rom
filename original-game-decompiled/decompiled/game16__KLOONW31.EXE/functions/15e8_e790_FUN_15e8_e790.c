
/* ==== FUN_15e8_e790 @ 15e8:e790 ==== 
 * signature: ulong __stdcall16far FUN_15e8_e790(undefined2 * param_1, int * param_2, undefined4 * param_3, undefined2 param_4, long param_5, int param_6, int param_7)
 * body: 15e8:e790-15e8:e7b4;15e8:e7b6-15e8:e7e8;15e8:e7ea-15e8:e82a;15e8:e82c-15e8:e866
 */

ulong __stdcall16far
FUN_15e8_e790(undefined2 *param_1,int *param_2,undefined4 *param_3,undefined2 param_4,long param_5,
             int param_6,int param_7)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  ulong uVar3;
  uint *puVar4;
  long local_12;
  long *local_e;
  long local_a;
  uint *local_6;
  
  if (param_7 == 6) {
    *param_1 = 1;
    uVar3 = FUN_15f8_9348(param_2);
    return uVar3;
  }
  iVar1 = *param_2;
  local_a = (long)iVar1;
  *param_1 = 2;
  local_6 = FUN_10c0_064a('\x01',(long)iVar1,param_7);
  uVar2 = (undefined2)((ulong)local_6 >> 0x10);
  if (local_6 != (uint *)0x0) {
    local_12 = *(long *)local_6;
    local_e = *(long **)((uint *)local_6 + 2);
    if ((param_6 != 0x10) || (param_5 != 0)) {
      if (local_12 != 1) {
        FUN_10a8_1742((uint *)CONCAT22(unaff_SS,&local_12));
        puVar4 = FUN_10c0_064a('\0',local_a,param_7);
        *(long *)puVar4 = local_12;
        *(long **)((uint *)puVar4 + 2) = local_e;
      }
      return (ulong)local_e;
    }
    *(undefined4 *)local_6 = *param_3;
    *(undefined4 *)((uint *)local_6 + 2) = param_3[1];
    FUN_1058_078a(local_12,local_e);
  }
  return 0;
}


