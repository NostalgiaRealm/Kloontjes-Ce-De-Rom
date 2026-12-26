
/* ==== FUN_15f0_e3be @ 15f0:e3be ==== 
 * signature: undefined __stdcall16far FUN_15f0_e3be(undefined4 * param_1, long * param_2, undefined4 param_3, undefined4 * param_4, long param_5)
 * body: 15f0:e3be-15f0:e41a;15f0:e41c-15f0:e428;15f0:e42a-15f0:e4aa;15f0:e4ac-15f0:e4cc
 */

void __stdcall16far
FUN_15f0_e3be(undefined4 *param_1,long *param_2,undefined4 param_3,undefined4 *param_4,long param_5)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  if (param_3._2_2_ == 0) {
    if ((uint)param_3 == 0x96) {
      FUN_15f0_dff4('\0','\0',(int *)*(undefined4 *)((int)*param_1 + 0x12),
                    (undefined2 *)(undefined4 *)param_4,param_4._2_2_,param_5);
      return;
    }
    if ((uint)param_3 < 0x97) {
      cVar1 = (char)param_3;
      if (cVar1 == '[') {
        *(undefined2 *)param_4 = 1;
        uVar5 = FUN_15f0_e118(*(int *)((int)*param_1 + 0x10));
        *(undefined2 *)((int)(undefined4 *)param_4 + 2) = (int)uVar5;
        *(int *)((undefined4 *)param_4 + 1) = (int)((ulong)uVar5 >> 0x10);
        return;
      }
      if (cVar1 == 'u') {
        FUN_15f0_e350((long *)param_2,(int)((ulong)param_2 >> 0x10));
        return;
      }
      if (cVar1 == -0x7e) {
        puVar2 = (undefined4 *)((int)(undefined4 *)param_4 + 6);
        FUN_15f0_e528(param_2,(uint)param_3,0,(undefined4 *)CONCAT22(param_4._2_2_,puVar2),
                      param_5 + -1);
        *param_4 = *puVar2;
        *(undefined2 *)((undefined4 *)param_4 + 1) =
             *(undefined2 *)((int)(undefined4 *)param_4 + 10);
        *(undefined2 *)puVar2 = 0;
        return;
      }
    }
  }
  uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar3 = (int)*param_1;
  if (*(int *)(iVar3 + 0x20) != 0 || *(int *)(iVar3 + 0x1e) != 0) {
    (*(code *)*(undefined2 *)(undefined2 *)*param_2)();
    return;
  }
  FUN_14f0_013c();
  return;
}


