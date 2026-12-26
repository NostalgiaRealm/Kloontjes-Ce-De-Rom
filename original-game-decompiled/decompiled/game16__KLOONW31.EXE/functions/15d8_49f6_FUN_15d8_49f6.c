
/* ==== FUN_15d8_49f6 @ 15d8:49f6 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_49f6(ulong param_1, undefined2 param_2, undefined2 param_3, int * param_4)
 * body: 15d8:49f6-15d8:4a7c;15d8:4a7e-15d8:4a96;15d8:4a98-15d8:4aea;15d8:4aec-15d8:4b01
 */

undefined4 __stdcall16far
FUN_15d8_49f6(ulong param_1,undefined2 param_2,undefined2 param_3,int *param_4)

{
  int iVar1;
  bool bVar2;
  undefined2 uVar3;
  undefined2 in_DX;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  long lVar7;
  undefined4 uVar8;
  
  uVar6 = (undefined2)((ulong)*(undefined4 *)param_4 >> 0x10);
  iVar5 = (int)*(undefined4 *)param_4;
  if (*(long *)(iVar5 + 0x22) == 0) {
    uVar3 = FUN_1008_6eca();
    *(undefined2 *)(iVar5 + 0x22) = uVar3;
    *(undefined2 *)(iVar5 + 0x24) = in_DX;
  }
  lVar7 = FUN_15d8_4850(param_1);
  iVar4 = (int)((ulong)lVar7 >> 0x10);
  bVar2 = false;
  iVar5 = *param_4;
  iVar1 = ((int *)param_4)[1];
  if (0 < (long)param_1) {
    if (lVar7 < *(long *)(iVar5 + 0x22)) {
      *(int *)(iVar5 + 0x1e) = (int)lVar7;
      *(int *)(iVar5 + 0x20) = iVar4;
      if (iVar4 == 0 && (int)lVar7 == 0) {
        uVar6 = *(undefined2 *)(iVar5 + 0x22);
        uVar3 = *(undefined2 *)(iVar5 + 0x24);
LAB_15d8_4aaf:
        *(undefined2 *)(iVar5 + 0x1e) = uVar6;
        *(undefined2 *)(iVar5 + 0x20) = uVar3;
      }
      else if (*(long *)(iVar5 + 0x1e) < *(long *)(iVar5 + 0x1a)) {
        uVar6 = *(undefined2 *)(iVar5 + 0x1a);
        uVar3 = *(undefined2 *)(iVar5 + 0x1c);
        goto LAB_15d8_4aaf;
      }
      if (*(long *)(iVar5 + 0x1a) == -1) {
        *(undefined4 *)(iVar5 + 0x1a) = 0;
      }
      goto LAB_15d8_4acb;
    }
    if (0 < *(long *)(iVar5 + 0x1a)) {
      *(undefined4 *)(iVar5 + 0x1e) = *(undefined4 *)(iVar5 + 0x22);
      goto LAB_15d8_4acb;
    }
  }
  bVar2 = true;
LAB_15d8_4acb:
  if (bVar2) {
    *(undefined4 *)(iVar5 + 0x1a) = 0xffffffff;
    *(undefined4 *)(iVar5 + 0x1e) = 0;
    *(undefined1 *)(iVar5 + 7) = 0;
  }
  else {
    *(undefined1 *)(iVar5 + 7) = 1;
  }
  uVar8 = FUN_15d8_51d4();
  return uVar8;
}


