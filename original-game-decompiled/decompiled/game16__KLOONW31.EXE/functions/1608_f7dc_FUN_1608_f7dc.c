
/* ==== FUN_1608_f7dc @ 1608:f7dc ==== 
 * signature: undefined2 __stdcall16far FUN_1608_f7dc(long * param_1, int param_2, long param_3)
 * body: 1608:f7dc-1608:f860
 */

undefined2 __stdcall16far FUN_1608_f7dc(long *param_1,int param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  undefined2 unaff_SS;
  int local_e [6];
  
  iVar3 = *(int *)((int)*param_1 + 0x5e);
  lVar2 = param_3 + -1;
  param_3._2_2_ = (int)((ulong)lVar2 >> 0x10);
  if ((-1 < lVar2) && (1 < iVar3)) {
    uVar1 = iVar3 - 1;
    if (((int)uVar1 >> 0xf <= param_3._2_2_) &&
       (((int)uVar1 >> 0xf < param_3._2_2_ || (param_3._0_2_ = (uint)lVar2, uVar1 < (uint)param_3)))
       ) {
      param_3 = (long)(int)uVar1;
      lVar2 = param_3;
    }
    param_3 = lVar2;
    piVar4 = FUN_1378_1ae0(local_e,param_1,param_2,
                           *(int *)((int)*param_1 + 0x60 + (uint)param_3 * 2));
    return (int)*(undefined4 *)piVar4;
  }
  return *(undefined2 *)*param_1;
}


