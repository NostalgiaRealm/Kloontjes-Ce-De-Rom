
/* ==== FUN_15c0_7452 @ 15c0:7452 ==== 
 * signature: undefined __stdcall16far FUN_15c0_7452(int param_1, undefined2 param_2)
 * body: 15c0:7452-15c0:74e3
 */

void __stdcall16far FUN_15c0_7452(int param_1,undefined2 param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined2 local_4;
  
  plVar1 = (long *)*(undefined4 *)(param_1 + 0x1e);
  local_4 = (undefined2)((ulong)plVar1 >> 0x10);
  plVar3 = (long *)plVar1;
  if (*plVar1 != 0) {
    FUN_15c0_6e5e(param_1,param_2);
    if (((*(byte *)((int)plVar3 + 10) & 0x40) != 0) && ((*(byte *)((int)plVar3 + 9) & 0x40) != 0)) {
      *(undefined4 *)(param_1 + 4) = 0;
      FUN_15c0_6b96('\0',0xf,param_1,param_2);
    }
    if (*(char *)((int)plVar3 + 0xb) == '\x0f') {
      FUN_1450_2aba((undefined4 *)*plVar3);
    }
    *plVar3 = 0;
  }
  plVar2 = FUN_1010_0024(&local_a,0);
  plVar3[1] = *plVar2;
  *(undefined1 *)((int)plVar3 + 0xb) = 0;
  return;
}


