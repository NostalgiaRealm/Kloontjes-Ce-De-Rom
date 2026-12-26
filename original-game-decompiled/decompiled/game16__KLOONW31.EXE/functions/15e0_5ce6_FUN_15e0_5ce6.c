
/* ==== FUN_15e0_5ce6 @ 15e0:5ce6 ==== 
 * signature: undefined2 __stdcall16far FUN_15e0_5ce6(undefined1 * param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined4 param_7)
 * body: 15e0:5ce6-15e0:5db6;15e0:5db8-15e0:5dcd
 */

undefined2 __stdcall16far
FUN_15e0_5ce6(undefined1 *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined4 param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined2 local_6;
  
  local_6 = 0;
  *param_1 = 0;
  iVar1 = FUN_15d0_2928((uint)param_7,(uint)((ulong)param_7 >> 0x10));
  if (0x458 < *(int *)((int)*param_3 + 2)) {
    uVar6 = FUN_1010_03d6((int *)0x0,0,(undefined2 *)CONCAT22(param_4,param_3));
    iVar4 = (int)((ulong)uVar6 >> 0x10);
    uVar2 = FUN_1488_0324((int *)*param_3);
    uVar5 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar3 = (int)*param_3;
    if ((*(uint *)(iVar3 + 0x40) == uVar2) && (*(int *)(iVar3 + 0x42) == iVar4)) {
      uVar5 = FUN_15e0_5cce(*(int *)((int)*param_3 + 0x3a));
      if (((char)uVar5 != '\0') ||
         (((uint *)*(int *)((int)*param_3 + 2) == (uint *)&UINT_1628_163c || ((char)iVar1 != '\0')))
         ) {
        *param_1 = 1;
        uVar5 = (undefined2)((ulong)*param_3 >> 0x10);
        iVar4 = (int)*param_3;
        *(undefined2 *)(iVar4 + 2) = *(undefined2 *)(iVar4 + 0x24);
      }
    }
    else {
      local_6 = 0x58;
    }
    FUN_1010_0404();
  }
  if ((uint *)*(int *)((int)*param_3 + 2) == (uint *)&UINT_1628_163c) {
    *param_1 = 1;
    uVar5 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar1 = (int)*param_3;
    *(undefined2 *)(iVar1 + 2) = *(undefined2 *)(iVar1 + 0x24);
  }
  else if ((char)iVar1 != '\0') {
    *param_1 = 1;
  }
  return local_6;
}


