
/* ==== FUN_1608_df38 @ 1608:df38 ==== 
 * signature: long __stdcall16far FUN_1608_df38(undefined4 * param_1, undefined4 * param_2)
 * body: 1608:df38-1608:dfa8;1608:dfaa-1608:dfb8;1608:dfba-1608:dfcc
 */

long __stdcall16far FUN_1608_df38(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar1 = (int)*param_2;
  if (*(long *)(iVar1 + 8) < *(long *)(iVar1 + 0x1c)) {
    uVar3 = (undefined2)((ulong)param_2 >> 0x10);
    puVar2 = (undefined4 *)param_2;
    iVar1 = FUN_1608_dd88((long *)CONCAT22(unaff_SS,&local_6),
                          *(int *)((int)*param_2 + 0x14) + (int)(undefined4 *)param_1,
                          (int)((ulong)param_1 >> 0x10),puVar2,uVar3);
    if (local_6 < *(long *)((int)*param_2 + 8)) {
      if (iVar1 == 0) {
        FUN_11e8_02c0((undefined2 *)param_1,(uint)local_6,local_6._2_2_,puVar2,uVar3);
      }
      else {
        FUN_1608_df06((undefined2 *)param_1,(uint)local_6,local_6._2_2_,puVar2,uVar3);
      }
    }
    else {
      FUN_1170_01d4(param_1,puVar2,uVar3);
    }
  }
  else {
    local_6 = -1;
  }
  return local_6;
}


