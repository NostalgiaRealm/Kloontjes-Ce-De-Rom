
/* ==== FUN_1608_44b0 @ 1608:44b0 ==== 
 * signature: undefined __stdcall16far FUN_1608_44b0(undefined4 * param_1, undefined4 * param_2, undefined2 param_3, int param_4)
 * body: 1608:44b0-1608:4576;1608:4578-1608:4592
 */

void __stdcall16far
FUN_1608_44b0(undefined4 *param_1,undefined4 *param_2,undefined2 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  uint *puVar5;
  undefined4 local_e;
  undefined4 *local_a;
  ulong local_6;
  
  local_a = FUN_1608_4768(param_4);
  local_e = (int *)CONCAT22(DAT_1628_1e14,(int *)0x4656);
  if (*(int *)0x4656 == 0) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    puVar1 = (undefined4 *)param_1;
    *(undefined4 **)(puVar1 + 1) = (undefined4 *)local_a;
    *(undefined2 *)((int)puVar1 + 6) = (int)((ulong)local_a >> 0x10);
    uVar4 = (undefined2)((ulong)*local_a >> 0x10);
    iVar2 = (int)*local_a;
    *(undefined4 *)(iVar2 + 6) = *param_2;
    *(undefined4 *)(iVar2 + 10) = param_2[1];
    *(undefined4 *)((int)puVar1 + 10) = *param_2;
    *(undefined4 *)((int)puVar1 + 0xe) = param_2[1];
    *(undefined2 *)(puVar1 + 2) = 0x8000;
    local_6 = FUN_1220_00fa((undefined4 *)CONCAT22(uVar3,puVar1 + 1));
    puVar5 = FUN_1078_039c(local_6);
    *(uint **)param_1 = (uint *)puVar5;
    *(undefined2 *)((int)puVar1 + 2) = (int)((ulong)puVar5 >> 0x10);
    iVar2 = FUN_1088_020c();
    *local_e = iVar2;
    *(ulong *)0x4652 = local_6;
    if (*local_e != 0) {
      FUN_1608_4340((long *)&local_a,unaff_SS);
      *(undefined2 *)(puVar1 + 2) = 0;
      puVar1[1] = 0;
      return;
    }
    FUN_14a0_054e(*(undefined4 **)(puVar1 + 1),(int)*(undefined4 *)((int)puVar1 + 6),
                  (int)((ulong)*(undefined4 *)((int)puVar1 + 6) >> 0x10),(undefined4 *)*param_1);
  }
  return;
}


