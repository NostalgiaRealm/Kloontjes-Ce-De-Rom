
/* ==== FUN_1278_0cb4 @ 1278:0cb4 ==== 
 * signature: undefined4 __stdcall16far FUN_1278_0cb4(ulong param_1, int param_2, long param_3, int param_4)
 * body: 1278:0cb4-1278:0d7e;1278:0d80-1278:0de2;1278:0de4-1278:0e64;1278:0e66-1278:0e6f
 */

undefined4 __stdcall16far FUN_1278_0cb4(ulong param_1,int param_2,long param_3,int param_4)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  ulong *puVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int *local_6;
  long *local_4;
  
  local_8 = 0;
  local_4 = (long *)0xe0bc;
  local_6 = (int *)0xe13c;
  puVar4 = (ulong *)0xe17c;
  do {
    if ((param_4 == 1) && (uVar1 = *(undefined2 *)&DAT_1628_1eaa, *puVar4 == 0)) {
      iVar3 = local_8 * 4;
      *(undefined2 *)(iVar3 + -0x1f44) = (undefined2)param_3;
      *(undefined2 *)(iVar3 + -0x1f42) = param_3._2_2_;
      *(int *)(local_8 * 2 + -0x1ec4) = param_2;
      if ((param_1 == 0) || ((*(byte *)&DAT_1628_0061 & 2) != 0)) {
        local_14 = (ulong *)CONCAT22(uVar1,(uint *)(iVar3 + -0x1e84));
        *(uint *)(iVar3 + -0x1e84) = (uint)param_1;
        *(uint *)(iVar3 + -0x1e82) = param_1._2_2_;
      }
      else {
        uVar5 = (*(code *)*(undefined2 *)&DAT_1628_2a68)();
        uVar1 = *(undefined2 *)&DAT_1628_1eaa;
        local_14 = (ulong *)CONCAT22(uVar1,(uint *)(iVar3 + -0x1e84));
        *(uint *)(iVar3 + -0x1e84) = (uint)uVar5;
        *(undefined2 *)(iVar3 + -0x1e82) = (int)((ulong)uVar5 >> 0x10);
      }
      param_1 = (ulong)*(uint *)local_14;
      uVar2 = ((uint *)local_14)[1];
      goto LAB_1278_0e69;
    }
    if (((param_4 == 3) || (param_4 == 4)) || (param_4 == 0)) {
      uVar1 = *(undefined2 *)&DAT_1628_1eaa;
      local_c = (int *)CONCAT22(uVar1,local_6);
      if ((*local_6 != param_2) || (local_10 = (long *)CONCAT22(uVar1,local_4), *local_4 != param_3)
         ) goto LAB_1278_0d80;
      if ((param_4 == 0) || (param_4 == 4)) {
        local_14 = (ulong *)CONCAT22(uVar1,puVar4);
        if (((*puVar4 != 0) && (*puVar4 != 0)) && ((*(byte *)&DAT_1628_0061 & 2) == 0)) {
          (*(code *)*(undefined2 *)&DAT_1628_2a64)();
        }
        *local_10 = 0;
        *local_c = 0;
        *local_14 = 0;
      }
      if (param_4 == 3) {
        param_1 = (ulong)*(uint *)(local_8 * 4 + -0x1e84);
        uVar2 = *(uint *)(local_8 * 4 + -0x1e82);
        goto LAB_1278_0e69;
      }
    }
    else {
LAB_1278_0d80:
      if (param_4 == 2) {
        uVar1 = *(undefined2 *)&DAT_1628_1eaa;
        *local_4 = 0;
        *local_6 = 0;
        *(undefined2 *)((int)puVar4 + 2) = 0;
        *(undefined2 *)puVar4 = 0;
      }
      else if (((param_4 == 5) && (*local_4 == param_3)) &&
              (uVar2 = param_1._2_2_, *puVar4 == param_1)) goto LAB_1278_0e69;
    }
    local_4 = local_4 + 1;
    local_6 = local_6 + 1;
    local_8 = local_8 + 1;
    puVar4 = puVar4 + 1;
  } while (puVar4 < (ulong *)0xe1fc);
  param_1 = 0;
  uVar2 = 0;
LAB_1278_0e69:
  return CONCAT22(uVar2,(int)param_1);
}


