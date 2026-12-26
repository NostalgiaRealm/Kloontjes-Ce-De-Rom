
/* ==== FUN_11d8_0a40 @ 11d8:0a40 ==== 
 * signature: undefined __stdcall16far FUN_11d8_0a40(char param_1, int * param_2)
 * body: 11d8:0a40-11d8:0b4f
 */

void __stdcall16far FUN_11d8_0a40(char param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  int local_14;
  int local_e;
  
  bVar6 = false;
  uVar10 = (undefined2)((ulong)*(undefined4 *)param_2 >> 0x10);
  iVar8 = (int)*(undefined4 *)param_2;
  piVar5 = (int *)*(undefined4 *)0xbce2;
  iVar9 = *(int *)(iVar8 + 0x14) * 0x16 + *piVar5;
  piVar3 = (int *)*(undefined4 *)(iVar9 + 0x1a);
  puVar4 = (undefined4 *)*(undefined4 *)(iVar9 + 0x1e);
  local_e = *(int *)(iVar8 + 0x4a);
  local_14 = *(int *)(iVar8 + 0x48);
  iVar9 = *(int *)(iVar8 + 0x2c);
  if (0 < *(int *)(iVar8 + 0x48)) {
    do {
      iVar8 = *param_2;
      iVar1 = ((int *)param_2)[1];
      iVar7 = *(int *)(iVar8 + local_e) * 0xe + *piVar3;
      iVar2 = ((int *)piVar3)[1];
      if (*(int *)(iVar7 + 0x20) == iVar9) {
        *(undefined2 *)(iVar7 + 0x14) = 0x7ac4;
        *(undefined2 *)(iVar7 + 0x16) = (uint *)&UINT_1628_15f0;
        *(undefined2 *)(iVar7 + 0x1c) = 0xffff;
        *(undefined2 *)(iVar7 + 0x1e) = 0;
        *(undefined2 *)(iVar7 + 0x20) = 0;
        iVar8 = ((int *)(iVar8 + local_e))[1];
        if (-1 < iVar8) {
          *(undefined2 *)((int)*puVar4 + iVar8 * 2 + 0x2e) = 0xffff;
          bVar6 = true;
        }
      }
      local_e = local_e + 0x2a;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  if ((param_1 != '\0') && (bVar6)) {
    FUN_15f0_9a8e((undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
  }
  return;
}


