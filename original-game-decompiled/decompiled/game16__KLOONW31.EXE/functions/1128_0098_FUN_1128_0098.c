
/* ==== FUN_1128_0098 @ 1128:0098 ==== 
 * signature: undefined2 __stdcall16far FUN_1128_0098(ulong * param_1)
 * body: 1128:0098-1128:0102
 */

undefined2 __stdcall16far FUN_1128_0098(ulong *param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  uVar2 = (undefined2)(*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  if (*(int *)(iVar1 + 10) == *(int *)&DAT_1628_0f9a) {
    iVar1 = FUN_1578_089c(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_1010_0522(param_1);
    FUN_1010_0bd8(0,0,0,0,(undefined2 *)((int)*param_1 + 2),(int)(*param_1 >> 0x10));
  }
  else if ((*(int *)(iVar1 + 2) < *(int *)(iVar1 + 6)) &&
          (*(int *)(iVar1 + 4) < *(int *)(iVar1 + 8))) {
    return 0;
  }
  return 1;
}


