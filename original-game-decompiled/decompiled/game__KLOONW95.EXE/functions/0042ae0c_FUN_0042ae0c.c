
/* ==== FUN_0042ae0c @ 0042ae0c ==== 
 * signature: undefined __stdcall FUN_0042ae0c(uint * param_1)
 * body: 0042ae0c-0042aee1
 */

void FUN_0042ae0c(uint *param_1)

{
  uint uVar1;
  undefined *puVar2;
  code *pcVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  bool bVar9;
  undefined4 local_10;
  undefined4 local_c;
  undefined *local_8;
  
  uVar1 = *param_1;
  local_c = *(undefined4 *)(uVar1 + 0xc);
  puVar2 = *(undefined **)(uVar1 + 4);
  local_10 = *(undefined4 *)(uVar1 + 8);
  bVar9 = *(char *)(uVar1 + 0x10) != '\0';
  if (((param_1 != (uint *)0x0) && (bVar9)) && (puVar2[0x6e] != '\0')) {
    FUN_0042b133((int *)param_1);
  }
  iVar8 = GetDlgCtrlID(*(HWND *)(*param_1 + 0x124));
  if ((char)((uint)iVar8 >> 8) == -3) {
    pcVar3 = *(code **)(*param_1 + 0x18);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(*(undefined1 *)(*param_1 + 0x123),param_1,4,0);
    }
  }
  FUN_0042bb36((int *)param_1);
  puVar7 = (uint *)0x0;
  puVar4 = *(uint **)(puVar2 + 0x8c);
  do {
    puVar6 = puVar4;
    puVar5 = puVar7;
    if (puVar6 == (uint *)0x0) goto LAB_0042aea5;
    puVar4 = *(uint **)*puVar6;
    puVar7 = puVar6;
  } while (puVar6 != param_1);
  if (puVar5 == (uint *)0x0) {
    *(uint **)(puVar2 + 0x8c) = puVar4;
  }
  else {
    *(uint **)*puVar5 = puVar4;
  }
LAB_0042aea5:
  if (((puVar6 != (uint *)0x0) && (bVar9)) && (puVar2[0x6e] != '\0')) {
    FUN_004dc5bc(&local_8);
    FUN_004debdf(puVar2);
    FUN_004fe8c8((short *)&local_10);
    FUN_004debdf(local_8);
  }
  FUN_004a7e3a(param_1);
  return;
}


