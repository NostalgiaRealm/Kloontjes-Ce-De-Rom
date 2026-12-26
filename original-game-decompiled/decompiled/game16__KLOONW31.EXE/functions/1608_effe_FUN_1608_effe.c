
/* ==== FUN_1608_effe @ 1608:effe ==== 
 * signature: undefined __stdcall16far FUN_1608_effe(int param_1, undefined2 param_2, long param_3, byte * param_4, undefined4 * param_5, undefined2 param_6)
 * body: 1608:effe-1608:f074
 */

void __stdcall16far
FUN_1608_effe(int param_1,undefined2 param_2,long param_3,byte *param_4,undefined4 *param_5,
             undefined2 param_6)

{
  int *piVar1;
  bool bVar2;
  long *plVar3;
  undefined3 extraout_var;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)*param_5 >> 0x10);
  iVar4 = (int)*param_5;
  piVar1 = (int *)*(undefined4 *)(iVar4 + 0x14);
  plVar3 = (long *)(*(int *)(param_1 * 8 + iVar4 + 0x1c) + *piVar1);
  iVar4 = ((int *)piVar1)[1];
  if ((*plVar3 == param_3) &&
     (bVar2 = FUN_1088_01ea((int)*plVar3,(int)((ulong)*plVar3 >> 0x10),(int)param_3,param_3._2_2_,
                            (byte *)CONCAT22(iVar4,plVar3 + 1),param_4),
     (int)CONCAT31(extraout_var,bVar2) == 0)) {
    return;
  }
  FUN_10a8_1a76((int)*plVar3,(int)((ulong)*plVar3 >> 0x10),(int)param_3,param_3._2_2_,
                (long *)CONCAT22(iVar4,plVar3 + 1),param_4);
  return;
}


