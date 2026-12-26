
/* ==== FUN_1610_6686 @ 1610:6686 ==== 
 * signature: undefined2 __stdcall16far FUN_1610_6686(ulong * param_1, ulong * param_2, undefined2 param_3)
 * body: 1610:6686-1610:66e1
 */

undefined2 __stdcall16far FUN_1610_6686(ulong *param_1,ulong *param_2,undefined2 param_3)

{
  ulong *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (ulong *)param_1;
  if (param_2[1] < puVar1[1]) {
LAB_1610_66a2:
    uVar2 = 0;
  }
  else {
    if ((*(uint *)((int)param_2 + 6) < *(uint *)((int)puVar1 + 6)) ||
       ((*(uint *)((int)param_2 + 6) == *(uint *)((int)puVar1 + 6) &&
        ((uint)param_2[1] <= (uint)puVar1[1])))) {
      if (*param_2 < *param_1) goto LAB_1610_66a2;
      if ((*(uint *)((int)param_2 + 2) < *(uint *)((int)puVar1 + 2)) ||
         ((*(uint *)((int)param_2 + 2) == *(uint *)((int)puVar1 + 2) &&
          ((uint)*param_2 <= (uint)*param_1)))) {
        return 1;
      }
    }
    uVar2 = 2;
  }
  return uVar2;
}


