
/* ==== thunk_FUN_10005d10 @ 100010d7 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005d10(int * param_1)
 * body: 100010d7-100010db
 * thunk to: FUN_10005d10
 */

undefined4 thunk_FUN_10005d10(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int *unaff_EBX;
  int *unaff_ESI;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *unaff_retaddr;
  undefined4 *in_stack_0000001c;
  
  *in_stack_0000001c = 0;
  iVar2 = (**(code **)(*param_1 + 0x10))();
  if (iVar2 == 0) {
    return 0x80040002;
  }
  puVar3 = (undefined4 *)(**(code **)(*unaff_EBX + 0x20))(unaff_EBX,iVar2);
  uVar4 = 0xffffffff;
  piVar7 = unaff_EBX;
  do {
    piVar8 = piVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    piVar8 = (int *)((int)piVar7 + 1);
    iVar1 = *piVar7;
    piVar7 = piVar8;
  } while ((char)iVar1 != '\0');
  uVar4 = ~uVar4;
  puVar6 = (undefined4 *)((int)piVar8 - uVar4);
  puVar9 = puVar3;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar9 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar9 = puVar9 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar9 = *(undefined1 *)puVar6;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  }
  puVar3[0x400] = unaff_retaddr;
  (**(code **)(*unaff_retaddr + 4))(unaff_retaddr);
  puVar3[0x402] = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  puVar3[0x401] = unaff_EBX;
  (**(code **)(*unaff_EBX + 4))(unaff_EBX);
  *(undefined1 *)(puVar3 + 0x407) = 1;
  puVar3[0x408] = iRam00001024;
  iRam00001024 = iVar2;
  (**(code **)(*param_1 + 0x24))(param_1,iVar2);
  if (unaff_ESI != (int *)0x0) {
    *unaff_ESI = iVar2;
  }
  return 0;
}


