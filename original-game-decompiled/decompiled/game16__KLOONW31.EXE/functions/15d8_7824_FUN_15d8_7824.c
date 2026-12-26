
/* ==== FUN_15d8_7824 @ 15d8:7824 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_7824(long * param_1, long param_2, int param_3, undefined2 param_4)
 * body: 15d8:7824-15d8:789b
 */

undefined4 __stdcall16far FUN_15d8_7824(long *param_1,long param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined4 local_a;
  int local_6;
  
  local_a = 0;
  uVar3 = FUN_15d8_7390((undefined4 *)CONCAT22(unaff_SS,&local_a),param_2);
  if ((int)((ulong)uVar3 >> 0x10) != 0 || (int)uVar3 != 0) {
    if (*(char *)(param_3 + 0x5f2b) == '\0') {
      iVar1 = param_3 + (int)param_2 * 0x18 + 0x90;
    }
    else {
      iVar1 = param_3 + (int)param_2 * 0x18 + 0x1020;
    }
    uVar3 = *(undefined4 *)(iVar1 + 0x10);
    iVar1 = *(int *)(iVar1 + 0x12);
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    *(int *)((long *)param_1 + 1) = iVar1;
    *(int *)((int)(long *)param_1 + 6) = iVar1 >> 0xf;
    local_6 = (int)uVar3;
    *param_1 = (long)local_6;
  }
  return local_a;
}


