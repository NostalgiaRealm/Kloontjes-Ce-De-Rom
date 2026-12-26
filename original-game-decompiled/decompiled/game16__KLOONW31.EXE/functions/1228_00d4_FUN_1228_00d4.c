
/* ==== FUN_1228_00d4 @ 1228:00d4 ==== 
 * signature: undefined __stdcall16far FUN_1228_00d4(uint * param_1, int param_2, undefined4 param_3)
 * body: 1228:00d4-1228:0172
 */

void __stdcall16far FUN_1228_00d4(uint *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  iVar2 = (int)param_3;
  local_4 = *(int *)(iVar2 + param_2 * 2 + 0x532e) + 5;
  if (5 < local_4) {
    iVar1 = local_4 * 8 + iVar2;
    local_c = *(undefined4 *)(iVar1 + 0x1b48);
    local_8 = *(undefined4 *)(iVar1 + 0x1b4c);
    if (*(char *)(iVar2 + 0x5f30) != '\0') {
      FUN_10b0_0a70((int *)CONCAT22(*(undefined2 *)0x4662,(int *)(*(int *)0x4660 + 0x510e)),
                    (uint *)(*(int *)0x4660 + 0x5116),*(undefined2 *)0x4662,(uint *)&local_c,
                    unaff_SS);
    }
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    puVar3 = (uint *)param_1;
    if ((int)puVar3[1] < (int)local_c._2_2_) {
      puVar3[1] = local_c._2_2_;
    }
    if ((int)local_8._2_2_ < (int)puVar3[1]) {
      puVar3[1] = local_8._2_2_;
    }
    if ((int)*param_1 < (int)(uint)local_c) {
      *param_1 = (uint)local_c;
    }
    if ((int)(uint)local_8 < (int)*param_1) {
      *param_1 = (uint)local_8;
    }
  }
  return;
}


