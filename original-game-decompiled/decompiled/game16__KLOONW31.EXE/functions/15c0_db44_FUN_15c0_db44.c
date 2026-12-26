
/* ==== FUN_15c0_db44 @ 15c0:db44 ==== 
 * signature: undefined __stdcall16far FUN_15c0_db44(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:db44-15c0:db6e;15c0:db70-15c0:dbbc;15c0:dbbe-15c0:dbcb
 */

void __stdcall16far FUN_15c0_db44(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined4 local_6;
  
  uVar1 = *(undefined4 *)((int)*param_1 + 0x20);
  uVar1 = FUN_13a8_0000(2,'\x0f',(uint)uVar1,(uint)((ulong)uVar1 >> 0x10));
  if ((int)((ulong)uVar1 >> 0x10) == 0) {
    if ((int)uVar1 == 0) {
      local_6 = 0x4d6f6f56;
    }
    else if ((int)uVar1 == 1) {
      local_6 = 0;
    }
  }
  if (*(int *)(param_1 + 2) != 0xd) {
    *(undefined4 *)((int)param_1 + 0x1a) = local_6;
    return;
  }
  *(undefined4 *)*(undefined2 *)((int)param_1 + 10) = local_6;
  *(undefined4 *)((int)*(undefined4 *)((int)param_1 + 10) + 4) = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  return;
}


