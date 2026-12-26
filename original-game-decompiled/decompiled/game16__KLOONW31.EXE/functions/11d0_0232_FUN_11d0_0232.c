
/* ==== FUN_11d0_0232 @ 11d0:0232 ==== 
 * signature: undefined2 __stdcall16far FUN_11d0_0232(uint param_1, int param_2, undefined2 * param_3, int * param_4, undefined2 param_5)
 * body: 11d0:0232-11d0:02ae;11d0:02b0-11d0:02ba;11d0:02bc-11d0:02c0;11d0:02c2-11d0:02c6;11d0:02c8-11d0:0306
 */

undefined2 __stdcall16far
FUN_11d0_0232(uint param_1,int param_2,undefined2 *param_3,int *param_4,undefined2 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  byte bVar3;
  undefined2 *puVar4;
  byte extraout_AH;
  int iVar5;
  undefined2 uVar6;
  undefined2 *local_e;
  undefined2 uStack_c;
  
  uVar6 = (undefined2)((ulong)*(undefined4 *)param_4 >> 0x10);
  iVar5 = (int)*(undefined4 *)param_4;
  uVar2 = *(uint *)(iVar5 + 8);
  uVar6 = FUN_1188_00c2(CONCAT22(*(int *)(iVar5 + 10) + param_2 + (uint)CARRY2(uVar2,param_1),
                                 uVar2 + param_1),(undefined4 *)param_4,param_5);
  if ((char)uVar6 == '\0') {
    return uVar6;
  }
  iVar5 = param_4[1];
  puVar4 = (undefined2 *)(*param_4 + uVar2);
  local_e = (undefined2 *)param_3;
  uStack_c = (undefined2)((ulong)param_3 >> 0x10);
  if (param_2 == 0) {
    if (param_1 == 1) {
      uVar1 = *(undefined1 *)param_3;
    }
    else {
      if (param_1 != 2) {
        if (param_1 != 3) {
          if (param_1 != 4) goto LAB_11d0_0299;
          local_e = (undefined2 *)((int)local_e + 1);
          *(undefined1 *)puVar4 = *(undefined1 *)param_3;
          puVar4 = (undefined2 *)((int)puVar4 + 1);
        }
        *(undefined1 *)puVar4 = *(undefined1 *)local_e;
        puVar4 = (undefined2 *)((int)puVar4 + 1);
        local_e = (undefined2 *)((int)local_e + 1);
      }
      *(undefined1 *)puVar4 = *(undefined1 *)local_e;
      uVar1 = *(undefined1 *)((int)local_e + 1);
      puVar4 = (undefined2 *)((int)puVar4 + 1);
    }
    bVar3 = 0;
    *(undefined1 *)puVar4 = uVar1;
  }
  else {
LAB_11d0_0299:
    FUN_1120_0a98(CONCAT22(param_2,param_1),(undefined2 *)CONCAT22(iVar5,puVar4),param_3);
    bVar3 = extraout_AH;
  }
  return (int)CONCAT31((uint3)bVar3,1);
}


