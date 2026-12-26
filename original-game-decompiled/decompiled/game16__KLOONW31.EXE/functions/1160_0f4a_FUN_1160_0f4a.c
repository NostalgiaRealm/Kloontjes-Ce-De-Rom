
/* ==== FUN_1160_0f4a @ 1160:0f4a ==== 
 * signature: undefined __stdcall16far FUN_1160_0f4a(ulong * param_1, byte param_2, undefined4 * param_3, long param_4, ulong param_5)
 * body: 1160:0f4a-1160:1076
 */

void __stdcall16far
FUN_1160_0f4a(ulong *param_1,byte param_2,undefined4 *param_3,long param_4,ulong param_5)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  long *plVar4;
  int iVar5;
  long *plVar6;
  undefined2 unaff_SS;
  long *local_1e;
  long *local_1a;
  long *local_16;
  ulong *local_12;
  long local_e;
  int local_a;
  undefined2 local_8;
  long *local_6;
  undefined2 local_4;
  
  local_e = param_4 - param_5;
  if ((param_1 != (ulong *)0x0) && (*param_1 != 0)) {
    local_12 = (ulong *)FUN_1090_053a((ulong *)param_1,param_1._2_2_);
    if (((int)((ulong)local_12 >> 0x10) != 0 || (ulong *)local_12 != (ulong *)0x0) &&
       (param_3 != (undefined4 *)0x0)) {
      FUN_1160_001c((long **)CONCAT22(unaff_SS,&local_1e),(long **)CONCAT22(unaff_SS,&local_1a),
                    (int *)param_1);
      FUN_1160_0aa4(local_e,param_4,param_5,local_12,param_1);
      uVar1 = *(undefined2 *)((int)(undefined4 *)param_3 + 2);
      piVar3 = (int *)(int *)*param_3;
      plVar4 = (long *)(piVar3 + 1);
      local_16 = (long *)CONCAT22((int)((ulong)*param_3 >> 0x10),plVar4);
      local_a = 0;
      local_8 = 0;
      iVar2 = *piVar3;
      if (0 < iVar2) {
        iVar5 = 0;
        local_a = 0;
        plVar6 = plVar4;
        do {
          local_6 = plVar4;
          local_4 = uVar1;
          if (local_e <= *plVar6) break;
          local_a = local_a + 1;
          plVar6 = plVar6 + 5;
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar2);
      }
      FUN_1160_0812((int *)local_16,1,local_e,local_a,param_5,local_12,param_1);
      FUN_10a0_16de((uint)param_2,1,param_4 + 1,param_5,local_1e,local_1a,param_1,
                    (int *)CONCAT22((int)(*param_1 >> 0x10),(int *)((int)*param_1 + 8)));
      FUN_1158_07fa((long *)CONCAT22(unaff_SS,&local_1e),(long *)&local_1a,unaff_SS);
    }
  }
  return;
}


