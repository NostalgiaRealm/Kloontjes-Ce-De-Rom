
/* ==== FUN_1608_4594 @ 1608:4594 ==== 
 * signature: undefined __stdcall16far FUN_1608_4594(int param_1, long * param_2)
 * body: 1608:4594-1608:45f6;1608:45f8-1608:4684
 */

void __stdcall16far FUN_1608_4594(int param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint *puVar6;
  ulong *puVar7;
  undefined4 local_c;
  
  piVar3 = (int *)*param_2;
  iVar1 = *piVar3;
  iVar2 = ((int *)piVar3)[1];
  *(undefined2 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x12) = 0;
  *(int *)(iVar1 + 0x20) = param_1;
  *(undefined4 *)(iVar1 + 0x26) = 0;
  *(undefined4 *)(iVar1 + 0x2e) = 0;
  if (param_1 < 0x10) {
    *(undefined2 *)(iVar1 + 0x1e) = 0;
    *(undefined2 *)(iVar1 + 0x22) = 1;
    *(int *)(iVar1 + 0x24) = param_1;
    puVar7 = FUN_1608_4686(param_1);
  }
  else {
    *(undefined2 *)(iVar1 + 0x1e) = 0x10;
    *(undefined2 *)(iVar1 + 0x22) = 3;
    if (param_1 == 0x10) {
      *(undefined2 *)(iVar1 + 0x24) = 5;
    }
    else {
      *(undefined2 *)(iVar1 + 0x24) = 8;
    }
    uVar4 = DAT_1628_1e14;
    local_c = (long *)CONCAT22(DAT_1628_1e14,(long *)0x77e8);
    if (*(long *)0x77e8 == 0) {
      uVar5 = FUN_1070_038e(0);
      puVar6 = FUN_1120_09b8(0x10);
      *(uint **)local_c = (uint *)puVar6;
      *(undefined2 *)0x77ea = (int)((ulong)puVar6 >> 0x10);
      FUN_1070_038e((char)uVar5);
      if (*local_c == 0) {
        FUN_1608_4340((long *)param_2,(int)((ulong)param_2 >> 0x10));
        return;
      }
    }
    puVar7 = (ulong *)CONCAT22(*(undefined2 *)0x77ea,*(ulong **)local_c);
  }
  *(undefined2 *)(iVar1 + 0x2a) = (ulong *)puVar7;
  *(undefined2 *)(iVar1 + 0x2c) = (int)((ulong)puVar7 >> 0x10);
  return;
}


