
/* ==== FUN_1150_018e @ 1150:018e ==== 
 * signature: undefined4 __stdcall16far FUN_1150_018e(int param_1, undefined4 * param_2)
 * body: 1150:018e-1150:01ca;1150:01cc-1150:01d6
 */

undefined4 __stdcall16far FUN_1150_018e(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  
  if (param_2 != (undefined4 *)0x0) {
    uVar4 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar3 = (int)*param_2;
    uVar2 = param_1 - 1;
    if (-1 < (int)uVar2) {
      if (((int)uVar2 >> 0xf <= *(int *)(iVar3 + 10)) &&
         (((int)uVar2 >> 0xf < *(int *)(iVar3 + 10) || (uVar2 < *(uint *)(iVar3 + 8))))) {
        iVar3 = iVar3 + uVar2 * 6;
        uVar1 = *(undefined2 *)(iVar3 + 0x1c);
        uVar4 = *(undefined2 *)(iVar3 + 0x1e);
        goto LAB_1150_01cf;
      }
    }
  }
  uVar1 = 0;
  uVar4 = 0;
LAB_1150_01cf:
  return CONCAT22(uVar4,uVar1);
}


