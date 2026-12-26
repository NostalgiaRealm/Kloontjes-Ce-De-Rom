
/* ==== FUN_15d8_48f4 @ 15d8:48f4 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_48f4(ulong param_1, undefined2 param_2, undefined2 param_3, int * param_4)
 * body: 15d8:48f4-15d8:4954;15d8:4956-15d8:499e;15d8:49a0-15d8:49de;15d8:49e0-15d8:49f5
 */

undefined4 __stdcall16far
FUN_15d8_48f4(ulong param_1,undefined2 param_2,undefined2 param_3,int *param_4)

{
  int iVar1;
  bool bVar2;
  undefined2 uVar3;
  undefined2 in_DX;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  uVar5 = (undefined2)((ulong)*(undefined4 *)param_4 >> 0x10);
  iVar4 = (int)*(undefined4 *)param_4;
  if (*(long *)(iVar4 + 0x22) == 0) {
    uVar3 = FUN_1008_6eca();
    *(undefined2 *)(iVar4 + 0x22) = uVar3;
    *(undefined2 *)(iVar4 + 0x24) = in_DX;
  }
  uVar6 = FUN_15d8_4850(param_1);
  bVar2 = false;
  iVar4 = *param_4;
  iVar1 = ((int *)param_4)[1];
  if (-1 < (long)param_1) {
    if (param_1 != 0) {
      *(undefined4 *)(iVar4 + 0x1a) = uVar6;
      if (*(long *)(iVar4 + 0x1e) == 0) {
        uVar5 = *(undefined2 *)(iVar4 + 0x22);
        uVar3 = *(undefined2 *)(iVar4 + 0x24);
      }
      else {
        if (*(long *)(iVar4 + 0x1a) <= *(long *)(iVar4 + 0x1e)) goto LAB_15d8_49bf;
        uVar5 = *(undefined2 *)(iVar4 + 0x1a);
        uVar3 = *(undefined2 *)(iVar4 + 0x1c);
      }
      *(undefined2 *)(iVar4 + 0x1e) = uVar5;
      *(undefined2 *)(iVar4 + 0x20) = uVar3;
      goto LAB_15d8_49bf;
    }
    if ((*(long *)(iVar4 + 0x1e) != 0) && (*(long *)(iVar4 + 0x1e) < *(long *)(iVar4 + 0x22))) {
      *(undefined4 *)(iVar4 + 0x1a) = 0;
      goto LAB_15d8_49bf;
    }
  }
  bVar2 = true;
LAB_15d8_49bf:
  if (bVar2) {
    *(undefined4 *)(iVar4 + 0x1a) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x1e) = 0;
    *(undefined1 *)(iVar4 + 7) = 0;
  }
  else {
    *(undefined1 *)(iVar4 + 7) = 1;
  }
  uVar6 = FUN_15d8_51d4();
  return uVar6;
}


