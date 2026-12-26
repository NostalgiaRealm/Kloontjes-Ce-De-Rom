
/* ==== FUN_1608_e4a4 @ 1608:e4a4 ==== 
 * signature: undefined __stdcall16far FUN_1608_e4a4(int param_1, long param_2, long param_3, long param_4, undefined4 * param_5, undefined2 param_6)
 * body: 1608:e4a4-1608:e4c6;1608:e4c8-1608:e5de
 */

void __stdcall16far
FUN_1608_e4a4(int param_1,long param_2,long param_3,long param_4,undefined4 *param_5,
             undefined2 param_6)

{
  int iVar1;
  undefined2 uVar2;
  long local_6;
  
  if (param_3 != -2) {
    if ((param_1 != 0) && (param_3 != -2)) {
      local_6 = *(long *)((int)*param_5 + (int)param_4 * 8 + 0x1a);
    }
    uVar2 = (undefined2)((ulong)*param_5 >> 0x10);
    iVar1 = (int)*param_5 + (int)param_4 * 8;
    *(undefined2 *)(iVar1 + 0x1a) = (undefined2)param_3;
    *(undefined2 *)(iVar1 + 0x1c) = param_3._2_2_;
    if ((param_1 != 0) && (param_3 != -2)) {
      *(long *)*param_5 = *(long *)*param_5 + (local_6 - param_3);
    }
  }
  if (param_2 != -2) {
    if ((param_1 != 0) && (param_2 != -2)) {
      local_6 = *(long *)((int)*param_5 + (int)param_4 * 8 + 0x1e);
    }
    uVar2 = (undefined2)((ulong)*param_5 >> 0x10);
    iVar1 = (int)*param_5 + (int)param_4 * 8;
    *(undefined2 *)(iVar1 + 0x1e) = (undefined2)param_2;
    *(undefined2 *)(iVar1 + 0x20) = param_2._2_2_;
    if ((param_1 != 0) && (param_2 != -2)) {
      *(long *)*param_5 = *(long *)*param_5 + (param_2 - local_6);
    }
  }
  if ((((*(long *)((int)*param_5 + 0x10) == param_4) || (*(int *)((int)*param_5 + 0x12) < 0)) &&
      (param_1 != 0)) &&
     ((*(long *)((int)*param_5 + 0xc) < param_3 || (param_2 < *(long *)((int)*param_5 + 0xc))))) {
    FUN_1608_efd4(param_4,param_3,param_5,param_6);
  }
  return;
}


