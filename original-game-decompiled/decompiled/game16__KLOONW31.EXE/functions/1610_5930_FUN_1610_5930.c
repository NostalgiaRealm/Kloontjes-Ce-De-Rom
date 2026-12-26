
/* ==== FUN_1610_5930 @ 1610:5930 ==== 
 * signature: undefined __stdcall16far FUN_1610_5930(int param_1, int param_2, undefined2 param_3)
 * body: 1610:5930-1610:5994;1610:5996-1610:59a2;1610:59a4-1610:59ce
 */

void __stdcall16far FUN_1610_5930(int param_1,int param_2,undefined2 param_3)

{
  int *piVar1;
  int iVar2;
  undefined2 unaff_SS;
  int local_14 [2];
  undefined4 local_10;
  int local_c;
  undefined2 uStack_a;
  int local_8;
  long *local_6;
  
  local_6 = (long *)*(undefined4 *)(param_2 + 0x10);
  piVar1 = FUN_1378_1ae0(local_14,(long *)local_6,(int)((ulong)local_6 >> 0x10),param_1);
  local_10 = *(undefined4 *)piVar1;
  local_c = (int)local_10;
  _local_c = CONCAT22((int)((ulong)local_10 >> 0x10),local_c - *(int *)*local_6);
  iVar2 = FUN_1150_0ade((long *)local_6,(int)((ulong)local_6 >> 0x10));
  if ((*(int *)(param_2 + 0x2e) < iVar2) && (iVar2 - local_c < *(int *)(param_2 + 0x2e))) {
    local_8 = iVar2 - *(int *)(param_2 + 0x2e);
  }
  else if (*(int *)(param_2 + 0x2e) < iVar2) {
    FUN_1610_5870(-(*(int *)(param_2 + 0x2e) / 2 - local_c),(int *)CONCAT22(unaff_SS,&local_8),
                  param_2,param_3);
  }
  else {
    local_8 = 0;
  }
  *(int *)(param_2 + 0x24) = local_8;
  return;
}


